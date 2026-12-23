class Solution {
public:
    long long minCuttingCost(int n, int m, int k) {
        int longer = max(n, m);
        if (longer <= k) return 0LL;
        return 1LL * k * (longer - k);
    }
};