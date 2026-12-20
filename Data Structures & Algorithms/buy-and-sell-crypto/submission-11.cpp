class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = 0;
        int r=0, l=0, n = prices.size();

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
