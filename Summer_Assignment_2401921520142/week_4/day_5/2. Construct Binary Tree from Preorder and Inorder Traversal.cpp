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
    int k = 0;
    TreeNode* createTree(vector<int>& preorder,vector<int>& inorder,int start, int end){
        if(start > end) return NULL;

        TreeNode* root = new TreeNode(preorder[k++]);

        int i;
        for(i = start; i <= end; i++){
            if(inorder[i] == root->val){
                break;
            }
        }
        root->left = createTree(preorder ,inorder , start , i - 1);
        root->right = createTree(preorder,inorder ,i + 1, end);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        return createTree(preorder,inorder,0,inorder.size()-1);
    }
};