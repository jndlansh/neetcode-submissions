class Solution {
public:
    int countSubstrings(string s) {
        int n = s.size();
        vector<vector<int>>dp(n+1, vector<int>(n+1, false));
        int count = 0;

        for(int len = 1; len<=n; len++) {
            for(int i=0; i+len<=n; i++) {
                int j = i+len-1;
                if(len == 1) {
                    dp[i][j] = true;
                }
                else if(len == 2 && s[i]==s[j]) {
                    dp[i][j] = true;
                }
                else {
                    dp[i][j] = s[i]==s[j] && dp[i+1][j-1];
                }

                if(dp[i][j]) {
                    count++;
                }
            }
        }
        return count;
    }
};
