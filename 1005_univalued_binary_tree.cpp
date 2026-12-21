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
void Goer(TreeNode* root, int value, bool& isB) {
    if (!root || !isB) return;

        if (value != root->val) {
            isB = false;
            return;
        }

        Goer(root->left, value, isB);
        Goer(root->right, value, isB);
    }

    bool isUnivalTree(TreeNode* root) {
        if (!root) return true;
        int value = root->val;
        bool isB = true;
        
        Goer(root, value, isB);
        return isB;

    }
};