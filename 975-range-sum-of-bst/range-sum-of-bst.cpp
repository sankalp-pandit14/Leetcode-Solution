class Solution {
public:
    int finalSum(TreeNode* root, int& sum, int low, int high){
       if(root==NULL) return sum;

if(root->val>=low && root->val<=high){
    sum+=root->val;
}
        finalSum(root->left,sum,low,high);
        finalSum(root->right,sum,low,high);
        return sum;

    }
    int rangeSumBST(TreeNode* root, int low, int high) {
        if(root==NULL) return 0;
        int sum=0;
        return finalSum(root,sum,low,high);
    }
};