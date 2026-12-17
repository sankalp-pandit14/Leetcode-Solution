class Solution {
public:
    bool isAdjacentDiffAtMostTwo(string s) {
        int n= s.size();
         bool ans= false;
        for(int i=0;i<n-1;i++){
            if(abs(s[i]-s[i+1])<=2){
                ans=true;
            }
            else {
                ans=false;
                break;
            }
        }
        return ans;
    }
};