#include <stdio.h>

int main()
{
    long long binarynum;
    int decimalnum = 0;
    int power = 1;
    int remainder;

    printf("Enter a binary number: ");
    scanf("%lld", &binarynum);

    while (binarynum != 0)
    {
        remainder = binarynum % 10;
        binarynum = binarynum / 10;
        decimalnum = decimalnum + remainder * power;
        power = power * 2;
    }

    printf("Equivalent decimal number is: %d\n", decimalnum);

    return 0;
}
