class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        if(n==0)return 1; n=min(n,10);
        int ans=10,ways=9,available=9;
        for(int i=2;i<=n;++i){ways*=available--;ans+=ways;}
        return ans;
    }
};