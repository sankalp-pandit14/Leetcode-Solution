class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n= nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        vector<int>ans;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>mini;
        for(auto it= mp.begin();it!=mp.end();it++){
         mini.push({it->second,it->first});
         if(mini.size()>k){
            mini.pop();
         }
        }
        while(mini.size()>0){
            ans.push_back(mini.top().second);
            mini.pop();
        }
        return  ans;
    }
};