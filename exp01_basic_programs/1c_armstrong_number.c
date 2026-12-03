#include <stdio.h>

int main()
{
    int n;
    int original;
    int remainder;
    int digits = 0;
    int temp;
    int i;
    int power;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;
    temp = n;

    while (temp != 0)
    {
        digits++;
        temp = temp / 10;
    }

    while (n != 0)
    {
        remainder = n % 10;
        power = 1;

        for (i = 0; i < digits; i++)
        {
            power = power * remainder;
        }

        sum = sum + power;
        n = n / 10;
    }

    if (sum == original)
    {
        printf("%d is an Armstrong number.\n", original);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", original);
    }

    return 0;
}
