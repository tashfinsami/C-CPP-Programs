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

struct node *newnode(struct node *root, int data) {
    if(!root) {
        return create_node(data);
    }

    if(data < root-> data) root->left = newnode(root->left, data);
    else root->right = newnode(root->right, data);

    return root;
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
    root = newnode(root, 10);
    root = newnode(root, 5);
    root = newnode(root, 7); //(10,5,null,null,null) = (10,5,null,7,null) [preorder traversal]
    root = newnode(root, 20);

    //Preorder search
    preorder_search(root);

    return 0;
}
