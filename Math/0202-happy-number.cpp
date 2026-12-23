class Solution {
    int digitSquareSum(int n) { int sum=0; while(n){int d=n%10;sum+=d*d;n/=10;} return sum; }
public:
    bool isHappy(int n) { int slow=n,fast=n; do {slow=digitSquareSum(slow);fast=digitSquareSum(digitSquareSum(fast));} while(slow!=fast); return slow==1; }
};