class Solution {
public:
    int calculate(string s) {
        long long num=0,last=0,total=0; char op='+';
        for(int i=0;i<=s.size();++i) {
            char c=(i<s.size()?s[i]:'+');
            if(i<s.size()&&isdigit(c)){num=num*10+c-'0';continue;}
            if(i<s.size()&&c==' ') continue;
            if(op=='+'){total+=last;last=num;}
            else if(op=='-'){total+=last;last=-num;}
            else if(op=='*') last*=num;
            else if(op=='/') last/=num;
            op=c; num=0;
        }
        return (int)(total+last);
    }
};