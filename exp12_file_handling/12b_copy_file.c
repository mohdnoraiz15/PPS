#include <stdio.h>
#include <stdlib.h>

int main()
{
    int ch;
    char source_file[30];
    char target_file[30];
    FILE *source;
    FILE *target;

    printf("Enter name of file to copy\n");
    scanf("%29s", source_file);

    source = fopen(source_file, "r");

    if (source == NULL)
    {
        printf("Unable to open source file.\n");
        exit(EXIT_FAILURE);
    }

    printf("Enter name of target file\n");
    scanf("%29s", target_file);

    target = fopen(target_file, "w");

    if (target == NULL)
    {
        fclose(source);
        printf("Unable to open target file.\n");
        exit(EXIT_FAILURE);
    }

    while ((ch = fgetc(source)) != EOF)
    {
        fputc(ch, target);
    }

    printf("File copied successfully.\n");

    fclose(source);
    fclose(target);

    return 0;
}
