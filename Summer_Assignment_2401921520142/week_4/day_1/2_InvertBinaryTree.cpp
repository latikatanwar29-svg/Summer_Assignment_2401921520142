#include <bits/stdc++.h>
using namespace std;
class TreeNode {
public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if(root == nullptr)
            return root;
        swap(root->left,root->right);
        invertTree(root->left);
        invertTree(root->right);

        return root;
    }
};
int main() {
    Solution solution;
    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(7);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(9);

    TreeNode* invertedRoot = solution.invertTree(root);

    // Function to print the tree in-order for verification
    function<void(TreeNode*)> printInOrder = [&](TreeNode* node) {
        if (node == nullptr) return;
        printInOrder(node->left);
        cout << node->val << " ";
        printInOrder(node->right);
    };

    cout << "Inverted Binary Tree (In-Order Traversal): ";
    printInOrder(invertedRoot);
    cout << endl;

    // Clean up memory
    delete invertedRoot->right->right;
    delete invertedRoot->right->left;
    delete invertedRoot->right;
    delete invertedRoot->left->right;
    delete invertedRoot->left->left;
    delete invertedRoot->left;
    delete invertedRoot;

    return 0;
}