#include <stdio.h>

int main()
{
    char str[100];
    char temp;
    int i;
    int length = 0;

    printf("Enter a string: ");
    scanf(" %99[^\n]", str);

    while (str[length] != '\0')
    {
        length++;
    }

    for (i = 0; i < length / 2; i++)
    {
        temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }

    printf("Reverse string: %s\n", str);

    return 0;
}
