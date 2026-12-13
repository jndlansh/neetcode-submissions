class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int res = nums[0];
        int currMin=1, currMax=1;
        
        for(auto num : nums) {
            int temp = currMax*num;
            currMax = max({num, num*currMax, num*currMin});
            currMin = min({num, temp, num*currMin});
            res = max(res, currMax);
        }
        return res;
    }
};
