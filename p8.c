
#include <stdio.h>

int main()
{
    int x, y, i;
    long long result = 1;

    printf("Enter base: ");
    scanf("%d", &x);

    printf("Enter exponent: ");
    scanf("%d", &y);

    if (y < 0)
    {
        printf("Enter a non-negative exponent");
    }
    else
    {
        for (i = 1; i <= y; i++)
        {
            result = result * x;
        }

        printf("Answer = %lld", result);
    }

    return 0;
}
