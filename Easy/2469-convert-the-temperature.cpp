// LeetCode 2469 - Convert the Temperature
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        double kelvin = celsius + 273.15;
        double fahrenheit = celsius * 1.80 + 32.0;
        return {kelvin, fahrenheit};
    }
};

// Time: O(1), Space: O(1).
