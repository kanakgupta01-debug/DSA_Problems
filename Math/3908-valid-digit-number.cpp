class Solution {
public:
    bool isValid(int n, int x) {
        string s = to_string(n);
        if (s[0] - '0' == x) return false;
        return s.find(char('0' + x)) != string::npos;
    }
};