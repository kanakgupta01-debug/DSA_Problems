class Solution {
    int digitRange(int x) {
        int mn = 9, mx = 0;
        while (x > 0) {
            int d = x % 10;
            mn = min(mn, d);
            mx = max(mx, d);
            x /= 10;
        }
        return mx - mn;
    }
public:
    int maxDigitRange(vector<int>& nums) {
        int best = 0;
        for (int x : nums) best = max(best, digitRange(x));
        int ans = 0;
        for (int x : nums) if (digitRange(x) == best) ans += x;
        return ans;
    }
};