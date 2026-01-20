#include<bits/stdc++.h>

using namespace std;

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node *create_node(int data) {
    struct node *node = (struct node *)malloc(sizeof(struct node));
    node->data = data;
    node->left = NULL;
    node->right = NULL;
    return node;
};

void newnode(struct node *&root, int data) {
    struct node *node = create_node(data);
    if(!root) {
        root = node;
        return;
    }

    queue<struct node *> buffer;
    buffer.push(root);
    while(!buffer.empty()) {
        struct node *temp = buffer.front();
        buffer.pop();

        if(!temp->left) {
            temp->left = node;
            return;
        }
        else {
            buffer.push(temp->left);
        }

        if(!temp->right) {
            temp->right = node;
            return;
        }
        else {
            buffer.push(temp->right);
        }
    }
}

void preorder_search(struct node *current_node) {
    if(!current_node) return;
    cout << current_node->data << ' ';
    if(current_node->left) preorder_search(current_node->left);
    if(current_node->right) preorder_search(current_node->right);
}

int main() {
    //Complete binary tree
    struct node *root;
    newnode(root, 1);
    newnode(root, 2);
    newnode(root, 3);
    newnode(root, 4);

    //Preorder search
    preorder_search(root);

    return 0;
}
