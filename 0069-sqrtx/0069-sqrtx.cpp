class Solution {
public:
    double findSqrt(double i, double x, double target) {
        double mid = (i + x) / 2;

        if (mid * mid < target) {
            return findSqrt(mid, x, target);
        } else if (mid * mid > target + 0.1) {
            return findSqrt(i, mid, target);
        } else
            return mid;
    }

    int mySqrt(int x) {
        if (x < 0) {
            x = -(x);
        }

        double res = findSqrt(0, (double)x, (double)x);

        return (int)res;
    }
};