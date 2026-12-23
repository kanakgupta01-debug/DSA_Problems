class Solution {
public:
    int generateKey(int num1,int num2,int num3) {
        int ans=0,mul=1;
        for(int i=0;i<4;++i) {
            int d1=num1%10,d2=num2%10,d3=num3%10;
            ans+=min({d1,d2,d3})*mul;
            num1/=10;num2/=10;num3/=10;mul*=10;
        }
        return ans;
    }
};