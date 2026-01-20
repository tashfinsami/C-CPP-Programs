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
    if(!root) {
        root = create_node(data);
        return;
    }

    if(data < root-> data) newnode(root->left, data);
    else newnode(root->right, data);
}

void preorder_search(struct node *current_node) {
    if(!current_node) return;
    cout << current_node->data << ' ';
    preorder_search(current_node->left);
    preorder_search(current_node->right);
}

int main() {
    //Complete binary tree
    struct node *root;
    newnode(root, 10);
    newnode(root, 5);
    newnode(root, 7);
    newnode(root, 20);

    //Preorder search
    preorder_search(root);

    return 0;
}
