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
class Codec {
public:
    void dfs(TreeNode* root, string &s) {
        if (!root) {
            s += "N,";
            return;
        }

        s += to_string(root->val) + ",";
        dfs(root->left, s);
        dfs(root->right, s);
    }

    string serialize(TreeNode* root) {
        string s;
        dfs(root, s);
        return s;
    }

    TreeNode* build(string &data, int &i) {
        if (data[i] == 'N') {
            i += 2;
            return nullptr;
        }

        bool neg = false;
        if (data[i] == '-') {
            neg = true;
            i++;
        }

        int val = 0;
        while (i < data.size() && data[i] != ',') {
            val = val * 10 + (data[i] - '0');
            i++;
        }

        if (neg) val = -val;

        TreeNode* root = new TreeNode(val);

        i++;                    // skip comma
        root->left = build(data, i);
        root->right = build(data, i);

        return root;
    }

    TreeNode* deserialize(string data) {
        int i = 0;
        return build(data, i);
    }
};