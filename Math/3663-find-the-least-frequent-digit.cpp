class Solution {
public:
    int getLeastFrequentDigit(int n) {
        vector<int> freq(10, 0);
        while (n > 0) {
            freq[n % 10]++;
            n /= 10;
        }
        int ans = 0, best = INT_MAX;
        for (int d = 0; d <= 9; d++) {
            if (freq[d] > 0 && freq[d] < best) {
                best = freq[d];
                ans = d;
            }
        }
        return ans;
    }
};