class Solution {
    string toBase(long long x, int base) {
        const string digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        string result;
        while (x > 0) {
            result += digits[x % base];
            x /= base;
        }
        reverse(result.begin(), result.end());
        return result.empty() ? "0" : result;
    }
public:
    string concatHex36(int n) {
        long long x = n;
        return toBase(x * x, 16) + toBase(x * x * x, 36);
    }
};