class Solution {
    unordered_map<string,vector<int>> memo;
public:
    vector<int> diffWaysToCompute(string s) {
        if(memo.count(s)) return memo[s];
        vector<int> ans;
        for(int i=0;i<s.size();++i) {
            char op=s[i];
            if(op=='+'||op=='-'||op=='*') {
                auto left=diffWaysToCompute(s.substr(0,i));
                auto right=diffWaysToCompute(s.substr(i+1));
                for(int a:left) for(int b:right) {
                    if(op=='+') ans.push_back(a+b);
                    else if(op=='-') ans.push_back(a-b);
                    else ans.push_back(a*b);
                }
            }
        }
        if(ans.empty()) ans.push_back(stoi(s));
        return memo[s]=ans;
    }
};