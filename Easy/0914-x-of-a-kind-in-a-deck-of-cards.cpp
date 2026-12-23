// LeetCode 914 - X of a Kind in a Deck of Cards
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool hasGroupsSizeX(vector<int>& deck) {
        unordered_map<int, int> frequency;
        for (int card : deck) ++frequency[card];

        int commonDivisor = 0;
        for (const auto& entry : frequency) {
            commonDivisor = gcd(commonDivisor, entry.second);
        }
        return commonDivisor >= 2;
    }
};

// Time: O(n log n) in the worst case for GCD operations; Space: O(k),
// where k is the number of distinct card values.
