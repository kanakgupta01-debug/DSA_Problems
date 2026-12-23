// LeetCode 1232 - Check If It Is a Straight Line
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        int dx = coordinates[1][0] - coordinates[0][0];
        int dy = coordinates[1][1] - coordinates[0][1];

        for (int i = 2; i < (int)coordinates.size(); ++i) {
            int x = coordinates[i][0] - coordinates[0][0];
            int y = coordinates[i][1] - coordinates[0][1];

            // Cross multiplication avoids floating-point slope errors.
            if (x * dy != y * dx) return false;
        }
        return true;
    }
};

// Time: O(n), Space: O(1).
