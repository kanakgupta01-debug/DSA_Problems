// LeetCode 1716 - Calculate Money in Leetcode Bank
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int totalMoney(int n) {
        int weeks = n / 7;
        int extraDays = n % 7;

        // Complete weeks start at 1, 2, 3, ...
        int total = 28 * weeks + 7 * weeks * (weeks - 1) / 2;

        // Remaining days start from weeks + 1.
        total += extraDays * (weeks + 1) + extraDays * (extraDays - 1) / 2;
        return total;
    }
};

// Time: O(1), Space: O(1).
