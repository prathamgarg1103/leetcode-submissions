// Last updated: 12/15/2026, 10:24:24 PM
class Solution {
public:
    int fib(int n) {
        if(n<=1)return n;
        int last=fib(n-1);
        int slast=fib(n-2);
        return last+slast;
    }
};