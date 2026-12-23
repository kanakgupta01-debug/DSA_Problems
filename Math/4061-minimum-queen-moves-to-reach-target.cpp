class Solution {
public:
    int minQueenMoves(vector<int>& source, vector<int>& target) {
        int dr = abs(source[0] - target[0]);
        int dc = abs(source[1] - target[1]);
        if (dr == 0 && dc == 0) return 0;
        if (dr == 0 || dc == 0 || dr == dc) return 1;
        return 2;
    }
};