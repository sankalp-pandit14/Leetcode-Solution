class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n= points.size();
        // we'll use max heap coz the greater ones will get popped and the smaller length ones will stay
       priority_queue<pair<int,pair<int,int>>>maxi;
       for(int i=0;i<n;i++){
        maxi.push({(points[i][0]*points[i][0])+(points[i][1]*points[i][1]),{points[i][0],points[i][1]}});
        if(maxi.size()>k) maxi.pop();
       }
       vector<vector<int>> ans;
       while(maxi.size()>0){
      ans.push_back({maxi.top().second.first,maxi.top().second.second});
      maxi.pop();
       }
       return ans;
    }
};