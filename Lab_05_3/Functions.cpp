#include <cmath>
#include "Functions.h"

using namespace std;

double p(const double x)
{
    if (abs(x) >= 1)
    {
        return (cos(sin(x)) + 1.0) / (exp(-x) + 1.0);
    }
    else
    {
        double S = 0;
        int j = 0;
        double a = 1;
        S = a;
        do
        {
            j++;
            double R = -x * x / ((3.0 * j - 2.0) * (3.0 * j - 1.0) * (3.0 * j));
            a *= R;
            S += a;
        } while (j < 4);
        return S;
    }
}