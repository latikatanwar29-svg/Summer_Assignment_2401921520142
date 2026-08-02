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
    int ans = INT_MIN;
    int dfs(TreeNode* root){
        if(root == nullptr)
            return 0;
        int left = dfs(root->left);
        int right = dfs(root->right);

        left = max(0,left);
        right = max(0,right);

        ans = max(ans,left + right + root->val);
        return root->val + max(left,right);
    }
    int maxPathSum(TreeNode* root) {
        ans = INT_MIN;
        dfs(root);
        return ans;
    }
};