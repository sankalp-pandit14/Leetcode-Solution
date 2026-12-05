class Solution {
public:
    unordered_map<int,int> mp;
     void counter(TreeNode* root, vector<int>& ans){
        if(mp.find(root->val)!=mp.end()){
         mp[root->val]++;
        }
        else{
            mp[root->val]=1;
        }
        if(root->left!=NULL){
        counter(root->left,ans);}
        if(root->right!=NULL){
            counter(root->right,ans);
        }
     }
    vector<int> findMode(TreeNode* root) {
        vector<int>ans;
        if(root ==NULL)return ans;
        counter(root,ans);
        int maxi = 0;
        for( auto it : mp){
        maxi= max(maxi,it.second);
        }
        for(auto kk : mp){
            if(maxi==kk.second){
                ans.push_back(kk.first);
            }
        }
        return ans;
    }
};