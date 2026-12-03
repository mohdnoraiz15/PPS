#include <stdio.h>

union Data
{
    int i;
    float f;
    char c[4];
};

int main()
{
    union Data d;
    int j;

    d.i = 65535;

    printf("Union size (bytes): %lu\n", (unsigned long)sizeof(d));
    printf("Value stored as int : %d\n", d.i);
    printf("Lower order byte (byte 0): %d\n", d.c[0]);
    printf("Upper order byte (byte 3): %d\n", d.c[3]);

    printf("\nByte-wise representation:\n");

    for (j = 0; j < 4; j++)
    {
        printf("Byte %d = %d\n", j, d.c[j]);
    }

    return 0;
}
