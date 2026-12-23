class Solution {
public:
    int mirrorDistance(int n) {
        int x = n, reversed = 0;
        while (x > 0) {
            reversed = reversed * 10 + x % 10;
            x /= 10;
        }
        return abs(n - reversed);
    }
};