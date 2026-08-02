#include <bits/stdc++.h>
using namespace std;
class TreeNode {
public:
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
class Solution {
public:
    bool helper(TreeNode* left,TreeNode* right){
        if(left == nullptr && right == nullptr){
            return true;
        }
        if(left == nullptr || right == nullptr){
            return false;
        }
        bool out = helper(left->left,right->right);
        bool in = helper(left->right,right->left);
        if(left->val == right->val && out == true && in == true){
            return true;
        }
        return false;
    }
    bool isSymmetric(TreeNode* root) {
        if(root == nullptr){
            return true;
        }
        bool ans = helper(root->left,root->right);
        return ans;
    }
};