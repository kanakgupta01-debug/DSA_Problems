class Solution {
    int firstDigit(int x) { while(x>=10)x/=10; return x; }
public:
    int countBeautifulPairs(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<nums.size();++i)
            for(int j=i+1;j<nums.size();++j)
                if(gcd(firstDigit(nums[i]),nums[j]%10)==1)++ans;
        return ans;
    }
};