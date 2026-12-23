class Solution {
    bool symmetric(int x) {
        string s=to_string(x);
        if(s.size()%2)return false;
        int a=0,b=0,n=s.size()/2;
        for(int i=0;i<n;++i)a+=s[i]-'0';
        for(int i=n;i<s.size();++i)b+=s[i]-'0';
        return a==b;
    }
public:
    int countSymmetricIntegers(int low,int high) {
        int ans=0;
        for(int x=low;x<=high;++x)if(symmetric(x))++ans;
        return ans;
    }
};