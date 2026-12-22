class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        vector<vector<int>> ans;

        int n = nums1.size();
        int m = nums2.size();

        priority_queue<pair<int,pair<int,int>>> maxi;

        for(int i = 0; i < n; i++){
            int j = 0;

            while(j < m){
                int sum = nums1[i] + nums2[j];
                if(maxi.size()<k){
                maxi.push({sum, {nums1[i], nums2[j]}});
                }
                else if(maxi.top().first>sum){
                    maxi.pop();
                    maxi.push({sum, {nums1[i], nums2[j]}});
                }
                else {
                    break;
                }
                j++;
            }
        }

        while(!maxi.empty()){
            ans.push_back({maxi.top().second.first, maxi.top().second.second});
            maxi.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};