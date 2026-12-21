class Solution {
public:
    int reverse(int value){
        int ans= value;
        int  finals=0;
        while(ans>0){
        int digit =ans%10;
        finals=finals*10+digit;
        ans=ans/10;}
        return finals;
    }
    int findMirrorException(vector<int>& nums) {
        int n= nums.size();
        unordered_set<int>st;
        bool ans= true;
        int finalans=0;
        for(int i=0;i<n;i++){
            st.insert(nums[i]);
        }
        for(int i=0;i<n;i++){
            int x=reverse(nums[i]);
            if(st.find(x)==st.end()){
               return nums[i];
            }
        }
       return -1;
    }
};