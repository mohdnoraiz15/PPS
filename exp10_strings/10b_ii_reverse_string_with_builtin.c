#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    char rev[100];
    int i;
    int length;

    printf("Enter a string: ");
    scanf(" %99[^\n]", str);

    length = strlen(str);

    for (i = 0; i < length; i++)
    {
        rev[i] = str[length - 1 - i];
    }

    rev[length] = '\0';

    strcpy(str, rev);

    printf("Reverse of the string: %s\n", str);

    return 0;
}
