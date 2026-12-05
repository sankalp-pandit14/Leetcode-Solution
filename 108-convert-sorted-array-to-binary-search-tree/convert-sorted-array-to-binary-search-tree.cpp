class Solution {
public:
    TreeNode* build(vector<int>& nums, int left, int right){
       if(left>right) return NULL;
        int mid = left + (right - left) / 2;
       TreeNode* root = new TreeNode(nums[mid]);
        root->left = build(nums, left, mid - 1);
        root->right = build(nums, mid + 1, right);
        return root;
       }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        int n= nums.size();
        int left=0;
        int right=n-1;
       return build(nums,left,right);
    }
};