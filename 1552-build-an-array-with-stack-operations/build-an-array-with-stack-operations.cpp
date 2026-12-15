class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        int n1 = target.size();
        vector<string> ans;
        int j = 0;

        for(int i = 1; i <= n && j < n1; i++) {
            ans.push_back("Push");

            if(target[j] == i) {
                j++;
            }
            else {
                ans.push_back("Pop");
            }
        }

        return ans;
    }
};