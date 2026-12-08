class Solution {
public:
    void smallest(TreeNode* root, vector<int>& ans) {
        if(root == NULL) return;

        smallest(root->left, ans);
        ans.push_back(root->val);
        smallest(root->right, ans);
    }

    int minDiffInBST(TreeNode* root){
        vector<int> ans;
        int mini = INT_MAX;

        smallest(root, ans);

        int n = ans.size();

        for(int i = 0; i < n-1; i++) {
            int value = ans[i+1] - ans[i];
            mini = min(mini, value);
        }

        return mini;
    }
};