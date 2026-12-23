class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n=grid.size(),size=n*n; vector<int> freq(size+1);
        for(auto& row:grid)for(int x:row)++freq[x];
        int twice=0,missing=0;
        for(int x=1;x<=size;++x){if(freq[x]==2)twice=x;else if(freq[x]==0)missing=x;}
        return {twice,missing};
    }
};