class Solution {
public:
    int n;
    vector<int>dp;
    int rob(vector<int>& nums) {
        n = nums.size();
        if(n == 1) return nums[0];
        dp.assign(n+1, -1);
        int first = solve(nums, 0, n-1);
        dp.assign(n+1, -1);
        int second = solve(nums, 1, n);
        return max(first, second);
    }
    int solve(vector<int>& nums, int i, int end) {
        if(i >= end) {
            return 0;
        }
        if(dp[i]!=-1) {
            return dp[i];
        }
        int take = nums[i] + solve(nums, i+2, end);
        int notTake = solve(nums, i+1, end);
        return dp[i] = max(take, notTake);
    }
};
