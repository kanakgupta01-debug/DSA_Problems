class Solution {
public:
    long long maxPairStrength(vector<int>& nums) {
        long long ans = 0;
        for (int i = 0; i < (int)nums.size(); i++) {
            for (int j = i + 1; j < (int)nums.size(); j++) {
                long long g = gcd(nums[i], nums[j]);
                long long strength = (1LL * nums[i] * nums[j]) / (g * g);
                ans = max(ans, strength);
            }
        }
        return ans;
    }
};