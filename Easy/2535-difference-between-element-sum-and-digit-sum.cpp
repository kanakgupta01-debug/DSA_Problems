// LeetCode 2535 - Difference Between Element Sum and Digit Sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int elementSum = 0;
        int digitSum = 0;

        for (int value : nums) {
            elementSum += value;

            while (value > 0) {
                digitSum += value % 10;
                value /= 10;
            }
        }
        return abs(elementSum - digitSum);
    }
};

// Time: O(n * d), where d is the maximum number of digits; Space: O(1).
