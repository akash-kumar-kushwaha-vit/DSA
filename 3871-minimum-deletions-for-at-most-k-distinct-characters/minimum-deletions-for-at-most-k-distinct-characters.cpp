class Solution {
public:
    int minDeletion(string s, int k) {
        if (k == 0)
            return s.size();
        vector<int> freq(26, 0);
        for (char ch : s) {
            freq[ch - 'a']++;
        }
        priority_queue<int, vector<int>, greater<int>> pq;
        for (int x : freq) {
            if (x != 0)
                pq.push(x);
        }
        int ans = 0;
        while (pq.size() > k) {
            ans += pq.top();
            pq.pop();
        }
        return ans;
    }
};