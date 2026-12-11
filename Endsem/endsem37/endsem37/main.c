//
//  main.c
//  endsem37
//
//  Created by Archit Jain on 11/12/26.
// Create struct Date and nest it in struct Person (name, dob). Read and print one person.

#include <stdio.h>
struct Date{
    char dob[10];
};
struct Person{
    char name[50];
    struct Date date;
};
int main(void) {
    struct Person p;
    printf("Enter persons name: ");
    scanf("%s", p.name);
    printf("Enter persons DOB: ");
    scanf("%s", p.date.dob);
    printf("Name: %s\n DOB: %s\n", p.name,p.date.dob);
    return 0;
}
