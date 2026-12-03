#include <stdio.h>

int main()
{
    int decnum;
    int rem;
    int i = 0;
    char hexnum[50];

    printf("Enter a decimal number: ");
    scanf("%d", &decnum);

    if (decnum == 0)
    {
        printf("Equivalent Value in Hexadecimal = 0\n");
        return 0;
    }

    while (decnum != 0)
    {
        rem = decnum % 16;

        if (rem < 10)
        {
            rem = rem + 48;
        }
        else
        {
            rem = rem + 55;
        }

        hexnum[i] = rem;
        i++;
        decnum = decnum / 16;
    }

    printf("Equivalent Value in Hexadecimal = ");

    for (i = i - 1; i >= 0; i--)
    {
        printf("%c", hexnum[i]);
    }

    printf("\n");

    return 0;
}
