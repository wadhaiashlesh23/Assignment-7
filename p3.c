
#include <stdio.h>

int main()
{
    int n, i, sum = 0;
    float average;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        sum = sum + i;
    }

    if (n > 0)
    {
        average = (float)sum / n;

        printf("Sum = %d\n", sum);
        printf("Average = %.2f", average);
    }
    else
    {
        printf("Enter a positive number");
    }

    return 0;
}
