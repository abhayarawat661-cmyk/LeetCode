class Solution {
public:
    double myPow(double x, int n) {
        long long power = n;
        long double base = x;
        long double ans = 1.0;

        if (power < 0) {
            power = -power;
            base = 1.0 / base;
        }

        while (power > 0) {
            if (power % 2 == 1) {
                ans *= base;
            }

            base *= base;
            power /= 2;
        }

        return (double)ans;
    }
};
