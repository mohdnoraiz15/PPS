#include <stdio.h>

int main()
{
    char string1[100];
    char string2[100];
    char *str1;
    char *str2;

    printf("Enter the first string: ");
    scanf("%99s", string1);

    printf("Enter the second string: ");
    scanf("%99s", string2);

    str1 = string1;
    str2 = string2;

    while (*str1 == *str2)
    {
        if (*str1 == '\0' || *str2 == '\0')
        {
            break;
        }

        str1++;
        str2++;
    }

    if (*str1 == '\0' && *str2 == '\0')
    {
        printf("Both Strings Are Equal.\n");
    }
    else
    {
        printf("Both Strings Are Not Equal.\n");
    }

    return 0;
}
