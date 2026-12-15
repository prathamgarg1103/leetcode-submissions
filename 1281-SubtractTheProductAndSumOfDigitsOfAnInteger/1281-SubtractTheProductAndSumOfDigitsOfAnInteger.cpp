// Last updated: 12/15/2026, 10:23:14 PM
class Solution {
public:
    int product(int n) {
        int product = 1;
        while (n != 0) {
            int count = n % 10;
            n = n / 10;
            product = product * count;
        }
        return product;
    }

    int sum(int n) {
        int sum = 0;
        while (n != 0) {
            int count = n % 10;
            n = n / 10;
            sum = sum + count;
        }
        return sum;
    }

    int subtractProductAndSum(int n) {
        int result = product(n) - sum(n);
        return result;
    }
};
