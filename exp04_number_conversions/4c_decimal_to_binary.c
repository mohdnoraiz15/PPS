#include <stdio.h>

int main()
{
    long long n;
    long long original;
    long long bin = 0;
    long long rem;
    long long i = 1;

    printf("Enter a decimal number: ");
    scanf("%lld", &n);

    original = n;

    while (n != 0)
    {
        rem = n % 2;
        n = n / 2;
        bin = bin + (rem * i);
        i = i * 10;
    }

    printf("%lld in decimal = %lld in binary\n", original, bin);

    return 0;
}
