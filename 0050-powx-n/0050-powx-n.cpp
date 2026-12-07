class Solution {
public:
    double myPow(double x, int n) {

        long long binaryForm = n;

        long double base = x;

        if(binaryForm < 0)
        {
            base = 1.0L / base;
            binaryForm = -binaryForm;
        }

        long double ans = 1.0L;

        while(binaryForm > 0)
        {
            if(binaryForm % 2 == 1)
            {
                ans *= base;
            }

            base *= base;

            binaryForm /= 2;
        }

        return (double)ans;
    }
};