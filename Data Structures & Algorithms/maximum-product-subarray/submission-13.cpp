class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int>maxDP(n+1, -1), minDP(n+1, -1);
        maxDP[0]=nums[0], minDP[0]=nums[0];
        int res = nums[0];

        for(int i=1; i<n; i++) {
            int x = nums[i];
            maxDP[i] = max({maxDP[i-1]*x, minDP[i-1]*x, x});
            minDP[i] = min({maxDP[i-1]*x, minDP[i-1]*x, x});
            res = max(res, maxDP[i]);
        }
        return res;
    }
};
