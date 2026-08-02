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
    pair <int,int> fastDiameter(TreeNode* root){
        if(!root)
            return {0,0};
        auto left = fastDiameter(root->left);
        auto right = fastDiameter(root->right);

        int height = 1 + max(left.first , right.first);
        int dia = left.first + right.first;
        int diameter = max({dia,left.second,right.second});

        return {height,diameter};
    }
    int diameterOfBinaryTree(TreeNode* root) {
        return fastDiameter(root).second;
    }
};