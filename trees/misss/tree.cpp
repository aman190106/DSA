#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) {
        val = value;
        left = nullptr;
        right = nullptr;
    }
};

void printTree(TreeNode* root, int space = 0) {

    if (root == nullptr)
        return;

    space += 5;

    // Print right subtree first
    printTree(root->right, space);

    // Print current node
    cout << endl;

    for (int i = 5; i < space; i++)
        cout << " ";

    cout << root->val << "\n";

    // Print left subtree
    printTree(root->left, space);
}

int main() {

    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(3);

    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    root->right->right = new TreeNode(7);

    printTree(root);

    return 0;
}