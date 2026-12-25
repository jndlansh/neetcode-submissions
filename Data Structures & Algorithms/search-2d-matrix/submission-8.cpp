class Solution {
public:
    bool searchMatrix(vector<vector<int>>& nums, int target) {
        int n = nums.size(), m = nums[0].size();
        int l = 0, r = n*m-1;

        while(l<=r) {
            int mid = l+(r-l)/2;
            if(nums[mid/m][mid%m] == target) return true;
            else if(nums[mid/m][mid%m] > target) r = mid-1;
            else l = mid+1;
        }
        return false;
    }
};
