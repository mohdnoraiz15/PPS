#include <stdio.h>

typedef struct
{
    long int rollnum;
    char name[30];
    char Branch[20];
    char Address[200];
} Student;

int main()
{
    Student students;

    printf("Enter any one Student Details\n\n");

    printf("Name: ");
    scanf(" %29[^\n]", students.name);

    printf("Roll Number: ");
    scanf("%ld", &students.rollnum);

    printf("Branch: ");
    scanf(" %19[^\n]", students.Branch);

    printf("Address: ");
    scanf(" %199[^\n]", students.Address);

    printf("\nDisplaying Students Details\n");
    printf("Name        : %s\n", students.name);
    printf("Roll Number : %ld\n", students.rollnum);
    printf("Branch      : %s\n", students.Branch);
    printf("Address     : %s\n", students.Address);

    return 0;
}
