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

    for (i = 2; i <= n; i += 2)
    {
        p = 1;
        fact = 1;

        for (j = 1; j <= i; j++)
        {
            p = p * x;
            fact = fact * j;
        }

        sum = sum + sign * p / fact;
        sign = -1 * sign;
    }

    printf("The value of Cos %0.2f = %f\n", x, 1 + sum);

    return 0;
}
