class Solution {
public:
    int mySqrt(int x) {
        int left = 0, right = x, answer = 0;
        while (left <= right) {
            long long mid = left + (right - left) / 2;
            if (mid * mid <= x) {
                answer = (int)mid;
                left = (int)mid + 1;
            } else right = (int)mid - 1;
        }
        return answer;
    }
};