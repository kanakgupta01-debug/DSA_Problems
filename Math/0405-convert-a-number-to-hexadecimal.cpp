class Solution {
public:
    string toHex(int num) {
        if(num==0)return "0";
        const string digits="0123456789abcdef";
        unsigned int x=(unsigned int)num; string ans;
        while(x){ans.push_back(digits[x&15]);x>>=4;}
        reverse(ans.begin(),ans.end()); return ans;
    }
};