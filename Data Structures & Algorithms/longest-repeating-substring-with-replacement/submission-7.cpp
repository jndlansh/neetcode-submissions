class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int l=0, r=0, maxFreq=0, ans=0;
        vector<int>freq(26, 0);

        while(r<n) {
            freq[s[r]-'A']++;
            maxFreq = max(maxFreq, freq[s[r]-'A']);

            while((r-l+1)-maxFreq > k) {
                freq[s[l]-'A']--;
                l++;
            }
            ans = max(ans, r-l+1);
            r++;
        }
        return ans;
    }
};
