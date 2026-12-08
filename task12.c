#include <stdio.h>

double f(double x)
{
    if (x < -5.0)
        return x / 2;
    if (x > 5.0)
        return x - 0.5 * x;
    return 0;
}

int main()
{
    double x;

    printf("x = ");
    scanf("%lf", &x);
    printf("%lf\n", f(x));

    return 0;
}
