class Solution {
public:
    int nthSuperUglyNumber(int n, vector<int>& primes) {
        vector<int> dp(n,1), idx(primes.size(),0);
        for(int i=1;i<n;++i) {
            long long next=LLONG_MAX;
            for(int j=0;j<primes.size();++j) next=min(next,(long long)primes[j]*dp[idx[j]]);
            dp[i]=(int)next;
            for(int j=0;j<primes.size();++j) if((long long)primes[j]*dp[idx[j]]==next) ++idx[j];
        }
        return dp[n-1];
    }
};