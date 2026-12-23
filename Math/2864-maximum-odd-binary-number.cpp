class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int ones=count(s.begin(),s.end(),'1');
        string ans(ones-1,'1');
        ans+=string(s.size()-ones,'0');
        ans+='1';
        return ans;
    }
};