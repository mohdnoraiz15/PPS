#include <stdio.h>

int main()
{
    int i;
    int j;
    int n;
    int sign = -1;
    long long fact;
    float x;
    float p;
    float sum = 0;

    printf("Enter the value of x : ");
    scanf("%f", &x);

    printf("Enter the value of n : ");
    scanf("%d", &n);

    for (i = 1; i <= n; i += 2)
    {
        p = 1;
        fact = 1;

        for (j = 1; j <= i; j++)
        {
            p = p * x;
            fact = fact * j;
        }

        sign = -1 * sign;
        sum = sum + sign * p / fact;
    }

    printf("The value of Sin %0.2f = %f\n", x, sum);

    return 0;
}
