#include <stdio.h>
#include <string.h>

union details
{
    char name[120];
    char home_add[130];
    char hostel_add[130];
    char city[30];
    char state[20];
    long int pincode;
} a;

int main()
{
    char sname[100];
    char home[130];
    char hostel[130];
    char city[30];
    char state[20];
    long int pincode;

    printf("Enter student name: ");
    scanf(" %99[^\n]", sname);

    printf("Enter student permanent home address: ");
    scanf(" %129[^\n]", home);

    printf("Enter student hostel: ");
    scanf(" %129[^\n]", hostel);

    printf("Enter city where you stay: ");
    scanf(" %29[^\n]", city);

    printf("Enter state you belong: ");
    scanf(" %19[^\n]", state);

    printf("Enter pincode where you belong: ");
    scanf("%ld", &pincode);

    printf("\n******* Displaying the STUDENT DETAILS : *********\n");

    strcpy(a.name, sname);
    printf("\n%s", a.name);

    strcpy(a.home_add, home);
    printf("\n%s", a.home_add);

    strcpy(a.hostel_add, hostel);
    printf("\n%s", a.hostel_add);

    strcpy(a.city, city);
    printf("\n%s", a.city);

    strcpy(a.state, state);
    printf("\n%s", a.state);

    a.pincode = pincode;
    printf("\n%ld\n", a.pincode);

    return 0;
}
