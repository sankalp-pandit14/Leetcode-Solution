// we'll use it directly coz already ans[i]=it is defined by the loop statement
 class Solution {
public:
    void smallestOne(TreeNode* root, vector<int>& ans) {
        if(root == NULL) return;

        smallestOne(root->left, ans);
        ans.push_back(root->val);
        smallestOne(root->right, ans);
    }

    int findSecondMinimumValue(TreeNode* root) {
        vector<int> ans;
        smallestOne(root, ans);

        int ansi = INT_MAX;
        bool found = false;

        for(int it : ans) {
            if(it > root->val && (!found || it < ansi)) {
                ansi = it;
                found = true;
            }
        }

        if(!found) return -1;

        return ansi;
    }
};