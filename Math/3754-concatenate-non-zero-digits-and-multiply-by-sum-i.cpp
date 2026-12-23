class Solution {
public:
    long long sumAndMultiply(int n) {
        string digits;
        long long sum = 0;
        for (char c : to_string(n)) {
            if (c != '0') {
                digits += c;
                sum += c - '0';
            }
        }
        long long x = digits.empty() ? 0 : stoll(digits);
        return x * sum;
    }
};