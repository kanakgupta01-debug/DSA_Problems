// LeetCode 29 - Divide Two Integers
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == INT_MIN && divisor == -1) return INT_MAX;

        long long a = llabs((long long)dividend);
        long long b = llabs((long long)divisor);
        long long quotient = 0;

        // Subtract the largest doubled divisor that fits at each step.
        for (int shift = 31; shift >= 0; --shift) {
            if ((a >> shift) >= b) {
                a -= b << shift;
                quotient += 1LL << shift;
            }
        }

        bool negative = (dividend < 0) != (divisor < 0);
        if (negative) quotient = -quotient;
        return (int)quotient;
    }
};

// Time: O(1) (32 iterations), Space: O(1).
