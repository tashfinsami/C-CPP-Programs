#include <iostream>
#include <thread>
#include <vector>
#include <semaphore.h>
#include <chrono>
#include <mutex>
#include <condition_variable>

const int NUM_PHILOSOPHERS = 5;
enum State { THINKING, HUNGRY, EATING };

std::mutex mtx;
sem_t forks[NUM_PHILOSOPHERS];
State philosopherState[NUM_PHILOSOPHERS];
std::condition_variable condition[NUM_PHILOSOPHERS];

// Function for philosophers to think
void think(int philosopherID) {
    std::lock_guard<std::mutex> lock(mtx);
    philosopherState[philosopherID] = THINKING;
    std::cout << "Philosopher " << philosopherID << " is thinking.\n";
    std::this_thread::sleep_for(std::chrono::milliseconds(1000));
}

// Function for philosophers to eat
void eat(int philosopherID) {
    std::lock_guard<std::mutex> lock(mtx);
    philosopherState[philosopherID] = EATING;
    std::cout << "Philosopher " << philosopherID << " is eating.\n";
    std::this_thread::sleep_for(std::chrono::milliseconds(1500));
}

// Try to pick up forks and change the philosopher's state to EATING
void tryToEat(int philosopherID) {
    int leftFork = philosopherID;
    int rightFork = (philosopherID + 1) % NUM_PHILOSOPHERS;

    std::unique_lock<std::mutex> lock(mtx);

    // A philosopher can eat if both forks are available and they are hungry
    while (philosopherState[philosopherID] == HUNGRY &&
           philosopherState[leftFork] != EATING &&
           philosopherState[rightFork] != EATING) {

        if (philosopherID % 2 == 0) {
            sem_wait(&forks[leftFork]); //Pick up fork
            sem_wait(&forks[rightFork]); //Pick up fork
        } else {
            sem_wait(&forks[rightFork]); //Pick up fork
            sem_wait(&forks[leftFork]); //Pick up fork
        }

        philosopherState[philosopherID] = EATING;
        std::cout << "Philosopher " << philosopherID << " picked up forks and started eating.\n";
        condition[philosopherID].notify_all();  // Notify that this philosopher can now eat
    }
}

// Put down the forks and allow neighbors to try to eat
void putDownForks(int philosopherID) {
    int leftFork = philosopherID;
    int rightFork = (philosopherID + 1) % NUM_PHILOSOPHERS;

    {
        std::lock_guard<std::mutex> lock(mtx);
        philosopherState[philosopherID] = THINKING;
        std::cout << "Philosopher " << philosopherID << " put down forks and is thinking again.\n";

        if (philosopherID % 2 == 0) {
            sem_post(&forks[leftFork]); //Put down fork
            sem_post(&forks[rightFork]); //Put down fork
        } else {
            sem_post(&forks[rightFork]); //Put down fork
            sem_post(&forks[leftFork]); //Put down fork
        }
    }

    // Notify neighbors
    condition[(philosopherID + NUM_PHILOSOPHERS - 1) % NUM_PHILOSOPHERS].notify_one(); // Left neighbor
    condition[(philosopherID + 1) % NUM_PHILOSOPHERS].notify_one(); // Right neighbor
}

// Function for philosophers to dine
void dine(int philosopherID) {
    while (true) {
        think(philosopherID);

        {
            std::lock_guard<std::mutex> lock(mtx);
            philosopherState[philosopherID] = HUNGRY;
            std::cout << "Philosopher " << philosopherID << " is hungry.\n";
        }

        tryToEat(philosopherID);

        // Simulate eating
        if (philosopherState[philosopherID] == EATING) {
            std::this_thread::sleep_for(std::chrono::milliseconds(1500));
            putDownForks(philosopherID);
        }
    }
}

int main() {
    for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
        sem_init(&forks[i], 0, 1);
        philosopherState[i] = THINKING;
    }

    std::vector<std::thread> philosophers;

    for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
        philosophers.push_back(std::thread(dine, i));
    }

    for (auto &philosopher : philosophers) {
        philosopher.join();
    }

    for (int i = 0; i < NUM_PHILOSOPHERS; i++) {
        sem_destroy(&forks[i]);
    }

    return 0;
}
