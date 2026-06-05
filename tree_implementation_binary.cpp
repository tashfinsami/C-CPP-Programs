#include<bits/stdc++.h>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
};

TreeNode* newNode(int val) {
    TreeNode* node = (TreeNode*)malloc(sizeof(TreeNode));
    node->val = val;
    node->left = NULL;
    node->right = NULL;
    return node;
}

void printLevelOrder(TreeNode* root) {
    if(!root) return;
    queue<TreeNode*> buffer;
    buffer.push(root);
    while(!buffer.empty()) {
        TreeNode* cur = buffer.front();
        buffer.pop();
        cout << cur->val << ' ';
        if(cur->left) buffer.push(cur->left);
        if(cur->right) buffer.push(cur->right);
    }
    cout << '\n';
    return;
}

int main() {
    TreeNode* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->right->right = newNode(4);
    printLevelOrder(root);
    return 0;
}
