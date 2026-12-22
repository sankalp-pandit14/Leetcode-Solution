class Solution {
public:
    struct comp {
    bool operator()(pair<int,string>& a, pair<int,string>& b) {

        if(a.first == b.first) {   // lexicographically larger word at the top when frequencies are equal  if the words havee  same length also then it will follow alphabeatical order b goes to the top then a 
            return a.second < b.second;
        }

        return a.first > b.first;
    }
};
    vector<string> topKFrequent(vector<string>& words, int k) {
        int n= words.size();
        unordered_map<string,int>mp;
        for(int i=0;i<n;i++){
            mp[words[i]]++;
        }
        vector<string>ans;
        priority_queue<pair<int,string>,vector<pair<int,string>>,comp>mini;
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
        reverse(ans.begin(),ans.end());
        return ans;
    }
};// why do we need a comparator here coz to handle words having equal frequenecies but have different lenght s to handle tht case in example1 the min heapcannot decide what comes first love or i so it decides using a compartor 

// the comparator puts the larger word on the top  so i gets removed first 