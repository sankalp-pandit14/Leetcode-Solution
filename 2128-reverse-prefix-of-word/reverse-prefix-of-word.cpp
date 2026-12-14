class Solution {
public:
    string reversePrefix(string word, char ch) {
        int n= word.size();
        stack<char>st;
        string ans="";
        int index=0;
        for(int i=0;i<n;i++){
            if(word[i]!=ch){
                st.push(word[i]);
            }
            else{
                index=i;
                st.push(word[i]);
                break;
            }}
            if(index==0)return word;
            while(!st.empty()){
                ans=ans+ st.top();
                st.pop();
            }
            for(int i=index+1;i<n;i++){
                ans=ans+word[i];
            }
        return ans;
    }
};