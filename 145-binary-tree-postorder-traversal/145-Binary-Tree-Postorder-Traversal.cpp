class Solution {
public:
    void Post(TreeNode* root , vector<int> &ans)
    {
        if(!root) return;
        Post(root->left ,ans);
        Post(root->right , ans);
        ans.push_back(root->val);
    }
    vector<int> postorderTraversal(TreeNode* root) 
    {
        vector<int> ans;
        Post(root,ans);
        return ans;
    }
};