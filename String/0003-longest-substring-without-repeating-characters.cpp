class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int last[256];
        fill(begin(last), end(last), -1);
        int left = 0, ans = 0;
        for (int right = 0; right < (int)s.size(); right++) {
            unsigned char ch = s[right];
            left = max(left, last[ch] + 1);
            last[ch] = right;
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
};