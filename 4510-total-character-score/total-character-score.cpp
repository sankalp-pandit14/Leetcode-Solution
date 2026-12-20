class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n= chars.size();
        unordered_map<char,int>mp;
        for(int i=0;i< word.size();i++){
            mp[word[i]]++;
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(mp.find(chars[i])!=mp.end()){
                if(mp[chars[i]]==limits[i]){
                    ans+=limits[i];
                }
                else if(mp[chars[i]]>limits[i]){
                    ans+=limits[i];
                }
                else{
                    ans+=mp[chars[i]];
                }
            }
        }
        return ans;
    }
};