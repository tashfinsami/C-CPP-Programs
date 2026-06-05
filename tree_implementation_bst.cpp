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

TreeNode* insertNode(TreeNode* root, int val) {
    if(!root) {                                     //same as if(!root) return newNode(val);
        TreeNode* node = newNode(val);
        return node;
    }
    if(val < root->val) root->left = insertNode(root->left, val);
    else if(val >= root->val) root->right = insertNode(root->right, val);
    return root;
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
    TreeNode* root = NULL;
    vector<int> vals = {5, 1, 3, 6};
    for(int val : vals) root = insertNode(root, val);
    printLevelOrder(root);
    return 0;
}
