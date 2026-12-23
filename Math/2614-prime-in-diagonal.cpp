class Solution {
    bool prime(int x) {
        if(x<2)return false;
        for(int d=2;d<=x/d;++d) if(x%d==0)return false;
        return true;
    }
public:
    int diagonalPrime(vector<vector<int>>& nums) {
        int n=nums.size(),ans=0;
        for(int i=0;i<n;++i) {
            if(prime(nums[i][i]))ans=max(ans,nums[i][i]);
            if(prime(nums[i][n-1-i]))ans=max(ans,nums[i][n-1-i]);
        }
        return ans;
    }
};