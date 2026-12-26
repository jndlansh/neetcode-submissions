class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int l = 1, r = *max_element(piles.begin(), piles.end());

        while(l <= r) {
            int mid = l+(r-l)/2;
            long long total = 0;
            for(auto p : piles) {
                total += p/mid;
                if(p % mid != 0) total++;
            }
            if(total <= h) {
                r = mid-1;
            } else {
                l = mid+1;
            }
        }
        return l;
    }
};
