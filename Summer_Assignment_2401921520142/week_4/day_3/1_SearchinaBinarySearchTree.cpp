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
    TreeNode* searchBST(TreeNode* root, int val) {
        if(!root){
            return NULL;
        }
        if(root == nullptr || root->val == val){
            return root;
        }
        if(val < root->val){
            return searchBST(root->left,val);
        }
        return searchBST(root->right,val);
    }
};
int main() {
    Solution solution;
    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(7);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);

    int valToSearch = 2;
    TreeNode* result = solution.searchBST(root, valToSearch);

    if (result) {
        cout << "Found node with value: " << result->val << endl;
    } else {
        cout << "Value " << valToSearch << " not found in the BST." << endl;
    }

    // Clean up memory
    delete root->left->right;
    delete root->left->left;
    delete root->right;
    delete root->left;
    delete root;

    return 0;
}