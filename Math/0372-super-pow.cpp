class Solution {
    int modPow(int a,int k) {
        const int mod=1337; int ans=1; a%=mod;
        while(k){if(k&1)ans=ans*a%mod;a=a*a%mod;k>>=1;}
        return ans;
    }
public:
    int superPow(int a,vector<int>& b) {
        int ans=1;
        for(int digit:b) ans=modPow(ans,10)*modPow(a,digit)%1337;
        return ans;
    }
};