class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int>freq(26, 0);
        for(auto task : tasks) {
            freq[task-'A']++;
        }
        priority_queue<int>pq;
        for(int i=0; i<26; i++) {
            if(freq[i] > 0) {
                pq.push(freq[i]);
            }
        }
        int intervals = 0;
        while(!pq.empty()) {
            vector<int>temp;
            for(int i=0; i<=n; i++) {
                if(!pq.empty()) {
                    int freq = pq.top();
                    pq.pop();
                    freq--;
                    if(freq>0) {
                        temp.push_back(freq);
                    }
                }
                intervals++;
                if(pq.empty() && temp.empty()) {
                    break;
                }
            }
            for(auto it : temp) {
                pq.push(it);
            }
        }
        return intervals;
    }
};
