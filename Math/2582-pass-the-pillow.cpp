class Solution {
public:
    int passThePillow(int n,int time) {
        int cycle=2*(n-1),r=time%cycle;
        return r<n?r+1:cycle-r+1;
    }
};