//MINHEAP
#include<bits/stdc++.h>

#define MAX_SIZE 10

using namespace std;

void heapify_down(vector<int> &heap, int index) {
    while(true) {
        int smallest = index;
        int left = 2 * index + 1;
        int right = 2 * index + 2;

        if(left < heap.size() && heap[left] < heap[smallest]) smallest = left;
        if(right < heap.size() && heap[right] < heap[smallest]) smallest = right;

        if(smallest != index) {
            swap(heap[index], heap[smallest]);
            index = smallest;
        }
        else break;
    }
}

void extract_max(vector<int> &heap) {
    if(!heap.size()) {
       cout << "Underflow" << '\n';
        return;
    }

    int max_value = heap[0];
    cout << "Extracted smallest value : " << max_value << '\n';

    heap[0] = heap[heap.size() - 1];
    heap.pop_back();
    heapify_down(heap, 0);
}

void print_heap(vector<int> heap) {
    if(!heap.size()) return;
    for(int i = 0; i < heap.size(); i++) cout << heap[i] << ' ';
    cout << '\n';
}

void heapify_up(vector<int> &heap, int index) {
    int parent = (index - 1) / 2;
    while(parent >= 0) {
        if(heap[index] < heap[parent]) {
            swap(heap[index], heap[parent]);
            index = parent;
            parent = (index - 1) / 2;
        }
        else break;
    }
}

void insert_value(vector<int> &heap, int value) {
    if(heap.size() >= MAX_SIZE) {
        cout << "Overflow" << '\n';
        return;
    }

    heap.push_back(value);
    heapify_up(heap, heap.size() - 1);
}

int main() {
    //Minheap
    vector<int> heap;
    insert_value(heap, 10);
    insert_value(heap, 5);
    insert_value(heap, 7);
    insert_value(heap, 20);

    print_heap(heap);

    extract_max(heap);

    print_heap(heap);

    return 0;
}
