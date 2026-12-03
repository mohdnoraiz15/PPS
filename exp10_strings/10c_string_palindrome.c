#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i;
    int length;
    int flag = 1;

    printf("Enter a string: ");
    scanf(" %99[^\n]", str);

    length = strlen(str);

    for (i = 0; i < length / 2; i++)
    {
        if (str[i] != str[length - 1 - i])
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
    {
        printf("%s is PALINDROME\n", str);
    }
    else
    {
        printf("%s is NOT PALINDROME\n", str);
    }

    return 0;
}
