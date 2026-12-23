class Solution {
public:
    char kthCharacter(int k) {
        int shifts=__builtin_popcount((unsigned)(k-1));
        return char('a'+shifts);
    }
};