class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> dp(n); dp[0]=1; int a=0,b=0,c=0;
        for(int i=1;i<n;++i) {
            int x=min({dp[a]*2,dp[b]*3,dp[c]*5}); dp[i]=x;
            if(x==dp[a]*2)++a; if(x==dp[b]*3)++b; if(x==dp[c]*5)++c;
        }
        return dp[n-1];
    }
};