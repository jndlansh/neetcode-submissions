class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int currMin = 1, currMax = 1;
        int res = nums[0];

        for(int num : nums) {
            int temp = currMax*num;
            currMax = max({num, num*currMax, num*currMin});
            currMin = min({num, temp, num*currMin});
            res = max(res, currMax);
        }
        return res;
    }
};
