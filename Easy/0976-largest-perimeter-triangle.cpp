// LeetCode 976 - Largest Perimeter Triangle
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        for (int i = (int)nums.size() - 1; i >= 2; --i) {
            if (nums[i - 1] + nums[i - 2] > nums[i]) {
                return nums[i] + nums[i - 1] + nums[i - 2];
            }
        }
        return 0;
    }
};

// Time: O(n log n) for sorting; Space: O(1) auxiliary (ignoring sort stack).
