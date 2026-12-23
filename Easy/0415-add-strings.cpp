// LeetCode 415 - Add Strings
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string addStrings(string num1, string num2) {
        int i = (int)num1.size() - 1;
        int j = (int)num2.size() - 1;
        int carry = 0;
        string answer;

        while (i >= 0 || j >= 0 || carry) {
            int sum = carry;

            if (i >= 0) sum += num1[i--] - '0';
            if (j >= 0) sum += num2[j--] - '0';

            answer.push_back(char('0' + sum % 10));
            carry = sum / 10;
        }

        reverse(answer.begin(), answer.end());
        return answer;
    }
};

// Time: O(max(n, m)), Space: O(max(n, m)) for the result.
