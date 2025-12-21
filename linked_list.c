#include <stdio.h>

#define MAX_NODES 5
#define START 2

const int link_array[MAX_NODES] = { 4, 3, 0, 1e9, 1 };

// Define the node structure
struct Node {
    int data;
    // We store the index of the next node, not a direct pointer
    int next_index;
};

int link(int current_avail) {
    int next_avail = link_array[current_avail];
    return next_avail;
}

// A fixed-size array acts as our memory pool
struct Node node_pool[MAX_NODES];
// A simple way to track the next available "node" in our pool
int avail = START;

// Function to "allocate" a new node from the pool
void create_node(int* head_index, int data) {
    if (avail >= MAX_NODES) {
        printf("Error: Node pool full. Cannot create more nodes.\n");
        return; // Indicate failure
    }

    int new_index = avail;
    node_pool[new_index].data = data;
    node_pool[new_index].next_index = -1; // -1 indicates end of list or not linked yet
    avail = link(avail);

    if(*head_index != -1) {
        node_pool[*head_index].next_index = new_index; //linking newly added index to previous index
    }

    *head_index = new_index;
    //return new_index; for function call returning
}

// Function to traverse and print the list
void display_list(int head_index) {
    int ptr = head_index;
    printf("Linked List: ");
    while (ptr != -1) {
        printf("%d -> ", node_pool[ptr].data);
        ptr = node_pool[ptr].next_index;
    }
    printf("NULL\n");
}

int main() {
    // We manage the 'head' as an index into the node_pool array
    int head = -1;

    // Create nodes from the static pool
    create_node(&head, 10);
    create_node(&head, 20);
    create_node(&head, 30);
    create_node(&head, 40);
    create_node(&head, 50);
    create_node(&head, 60);

    // Display the list
    display_list(START);

    return 0;
}
