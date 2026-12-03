#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *file;
    char path[100];
    int ch;
    int characters = 0;
    int words = 0;
    int lines = 0;
    int in_word = 0;

    printf("Enter source file path: ");
    scanf("%99s", path);

    file = fopen(path, "r");

    if (file == NULL)
    {
        printf("\nUnable to open file.\n");
        printf("Please check if file exists and you have read privilege.\n");
        exit(EXIT_FAILURE);
    }

    while ((ch = fgetc(file)) != EOF)
    {
        characters++;

        if (ch == '\n')
        {
            lines++;
        }

        if (ch == ' ' || ch == '\t' || ch == '\n')
        {
            in_word = 0;
        }
        else if (in_word == 0)
        {
            in_word = 1;
            words++;
        }
    }

    if (characters > 0 && ch != '\n')
    {
        lines++;
    }

    printf("\n");
    printf("Total characters = %d\n", characters);
    printf("Total words = %d\n", words);
    printf("Total lines = %d\n", lines);

    fclose(file);

    return 0;
}
