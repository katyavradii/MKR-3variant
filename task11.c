#include <stdio.h>

int main()
{
    unsigned int x, y, z;

    scanf("%u %u %u", &x, &y, &z);

    if (x + y > z && x + z > y && y + z > x)
        printf("1\n");
    else
        printf("0\n");

    return 0;
}
