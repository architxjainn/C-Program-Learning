//
//  main.c
//  endsem38
//
//  Created by Archit Jain on 11/12/26.
// Read N students and print the class average and the number of students above average.


#include <stdio.h>
struct Student{
    char name[50];
    int marks;
};
int main(void) {
    int n;
    printf("Enter number of Students: ");
    scanf("%d", &n);
    struct Student s[n];
    int total=0;
    for(int i=0;i<n;i++){
        printf("Enter name of student %d: ", i+1);
        scanf("%s", s[i].name);
        printf("Enter marks of student %d: ", i+1);
        scanf("%d", &s[i].marks);
        total+=s[i].marks;
    }
    float average=total/n;
    printf("Class Average is: %.2f\n", average);
    int gavg=0;
    for(int i=0;i<n;i++){
        if(s[i].marks>=average) gavg++;
    }
    printf("Students greater than Class Average is: %d\n", gavg);
    return 0;
}
