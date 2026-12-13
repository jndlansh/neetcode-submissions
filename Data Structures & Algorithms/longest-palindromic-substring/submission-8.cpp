class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        vector<vector<int>>dp(n+1, vector<int>(n+1, false));
        int resLen = 0, resInd = 0;

        for(int i=n-1; i>=0; i--) {
            for(int j=i; j<n; j++) {
                if(s[i]==s[j] && (j-i <= 2 || dp[i+1][j-1])) {
                    dp[i][j] = true;
                    if(resLen < j-i+1) {
                        resInd = i;
                        resLen = j-i+1;
                    }
                }
            }
        }
        return s.substr(resInd, resLen);
    }
};
