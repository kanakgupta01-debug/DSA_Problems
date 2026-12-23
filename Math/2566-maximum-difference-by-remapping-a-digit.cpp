class Solution {
    int remap(int n,char from,char to) {
        string s=to_string(n);
        for(char& c:s) if(c==from)c=to;
        return stoi(s);
    }
public:
    int minMaxDifference(int num) {
        string s=to_string(num),mx=s,mn=s;
        char first=s[0];
        for(char& c:mx) if(c==first)c='9';
        char replace=' ';
        for(char c:s) if(c!='0'){replace=c;break;}
        if(replace!=' ') for(char& c:mn) if(c==replace)c='0';
        else {}
        return stoi(mx)-stoi(mn);
    }
};