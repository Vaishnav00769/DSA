class Solution {
public:
    void In(TreeNode* root , vector<int> &ans)
    {
        if(!root) return;
        In(root->left,ans);
        ans.push_back(root->val);
        In(root->right,ans);
    }
    vector<int> inorderTraversal(TreeNode* root) 
    {
        vector<int> ans;
        In(root,ans);
        return ans;
    }
};