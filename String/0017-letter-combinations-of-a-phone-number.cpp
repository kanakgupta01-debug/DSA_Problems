class Solution {
    vector<string> mapping = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    void backtrack(const string& digits, int index, string& current, vector<string>& ans) {
        if (index == (int)digits.size()) {
            ans.push_back(current);
            return;
        }
        for (char ch : mapping[digits[index] - '0']) {
            current.push_back(ch);
            backtrack(digits, index + 1, current, ans);
            current.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        if (digits.empty()) return ans;
        string current;
        backtrack(digits, 0, current, ans);
        return ans;
    }
};