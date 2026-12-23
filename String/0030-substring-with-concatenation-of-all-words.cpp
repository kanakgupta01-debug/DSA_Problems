class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> ans;
        if (words.empty() || s.empty()) return ans;
        int wordLen = words[0].size(), count = words.size();
        int totalLen = wordLen * count;
        if ((int)s.size() < totalLen) return ans;

        unordered_map<string, int> need;
        for (const string& w : words) ++need[w];

        for (int offset = 0; offset < wordLen; ++offset) {
            unordered_map<string, int> seen;
            int left = offset, used = 0;
            for (int right = offset; right + wordLen <= (int)s.size(); right += wordLen) {
                string word = s.substr(right, wordLen);
                if (!need.count(word)) {
                    seen.clear();
                    used = 0;
                    left = right + wordLen;
                    continue;
                }
                ++seen[word];
                ++used;
                while (seen[word] > need[word]) {
                    string first = s.substr(left, wordLen);
                    --seen[first];
                    --used;
                    left += wordLen;
                }
                if (used == count) {
                    ans.push_back(left);
                    string first = s.substr(left, wordLen);
                    --seen[first];
                    --used;
                    left += wordLen;
                }
            }
        }
        return ans;
    }
};