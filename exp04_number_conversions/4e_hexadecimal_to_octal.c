#include <stdio.h>

int main()
{
    char hexa[50];
    int i;
    int size;
    int rem;
    long long deci = 0;
    long long octa = 0;
    long long place = 1;

    printf("Enter a hexadecimal number: ");
    scanf("%49s", hexa);

    size = 0;

    while (hexa[size] != '\0')
    {
        size++;
    }

    for (i = 0; i < size; i++)
    {
        if (hexa[i] >= '0' && hexa[i] <= '9')
        {
            deci = deci * 16 + (hexa[i] - '0');
        }
        else if (hexa[i] >= 'A' && hexa[i] <= 'F')
        {
            deci = deci * 16 + (hexa[i] - 'A' + 10);
        }
        else if (hexa[i] >= 'a' && hexa[i] <= 'f')
        {
            deci = deci * 16 + (hexa[i] - 'a' + 10);
        }
    }

    while (deci != 0)
    {
        rem = deci % 8;
        octa = octa + rem * place;
        deci = deci / 8;
        place = place * 10;
    }

    printf("Equivalent Octal Value = %lld\n", octa);

    return 0;
}
