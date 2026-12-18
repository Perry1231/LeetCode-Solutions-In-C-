/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
 #include <numeric>
class Solution {
public:

void preorder(TreeNode* node, vector<int>& res) {
        if (!node) return;
        if (node->left && !node->left->left && !node->left->right) {res.push_back(node->left->val); }
        preorder(node->left, res);
        preorder(node->right, res);
    }

    int sumOfLeftLeaves(TreeNode* root) {
        vector <int> res;
        preorder(root, res);

        return std::accumulate(res.begin(), res.end(), 0);
    }
};