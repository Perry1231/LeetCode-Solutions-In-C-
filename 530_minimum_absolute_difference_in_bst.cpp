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
class Solution {
public:

void MiniSearch(TreeNode* node, TreeNode*& prev, int& min_val) {
        if (!node) return;

        MiniSearch(node->left, prev, min_val);

        if (prev != nullptr) {
            min_val = min(min_val, node->val - prev->val);
        }
        prev = node;

        MiniSearch(node->right, prev, min_val);
    }

    
    int getMinimumDifference(TreeNode* root) {
        TreeNode* prev = nullptr;
        int min_val = INT_MAX;
        MiniSearch(root, prev, min_val);
        return min_val;
    }
};