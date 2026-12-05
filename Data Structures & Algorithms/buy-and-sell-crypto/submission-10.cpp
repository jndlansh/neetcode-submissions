class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int ans = 0;
        int l=0, r=0;
        while(r<n) {
            if(prices[r]<prices[l]) {
                l = r;
            }
            ans = max(ans, prices[r]-prices[l]);
            r++;
        }
        return ans;
    }
};
