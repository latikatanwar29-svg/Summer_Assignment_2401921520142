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
    bool helper(TreeNode* root,long long low,long long high){
        if(root == nullptr){
            return true;
        }
        if(!(low < root->val && root->val < high)){
            return false;
        }
        bool left = helper(root->left,low,root->val);
        bool right = helper(root->right,root->val,high);
        return left && right;
    }
    bool isValidBST(TreeNode* root) {
        return helper(root, LLONG_MIN, LLONG_MAX);
    }
};