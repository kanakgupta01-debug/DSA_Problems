class Solution {
public:
    int numberOfBoomerangs(vector<vector<int>>& points) {
        int ans=0;
        for(auto& p:points) {
            unordered_map<long long,int> freq;
            for(auto& q:points) {
                long long dx=p[0]-q[0],dy=p[1]-q[1];
                ++freq[dx*dx+dy*dy];
            }
            for(auto& [d,count]:freq) ans+=count*(count-1);
        }
        return ans;
    }
};