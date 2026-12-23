class Solution {
public:
    vector<int> grayCode(int n) {
        vector<int> result = {0};
        for (int bit = 0; bit < n; ++bit) {
            int size = result.size();
            for (int i = size - 1; i >= 0; --i)
                result.push_back(result[i] | (1 << bit));
        }
        return result;
    }
};