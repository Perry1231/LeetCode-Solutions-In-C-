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
void Goer(vector<int>&res, TreeNode* root)
{
    if (root == nullptr) return;
    Goer(res, root->left);
    Goer(res, root->right);
    res.push_back(root->val);
}
    int findSecondMinimumValue(TreeNode* root) {
    vector <int> res;
    Goer(res, root);
    std::sort(res.begin(), res.end());
    
    for(int i=0; i< res.size(); i++)
    {
    int temp=res[0];
    if(res[i] > temp) return res[i];
    }
    
    return -1;    
    }
};