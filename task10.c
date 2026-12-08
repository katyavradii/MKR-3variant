#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i;
    double *a, p;

    printf("n = ");
    scanf("%d", &n);

    a = (double*)malloc(n * sizeof(double));

    for (i = 0; i < n; i++)
    {
        scanf("%lf", &a[i]);
    }

    p = a[0] * a[n - 1];
    printf("%lf\n", p);

    free(a);
    return 0;
}
