//
//  main.c
//  endsem36
//
//  Created by Archit Jain on 11/12/26.
// Define struct Employee (id, name, salary). Read 5 employees into an array and print the one with the highest salary.

#include <stdio.h>
struct Employee{
    int id;
    char name[50];
    int salary;
};
int main(void) {
    struct Employee emp[5];
    for(int i=0;i<5;i++){
        printf("Enter Employee %d id: ", i+1);
        scanf("%d",&emp[i].id);
        printf("Enter Employee %d name: ", i+1);
        scanf("%s",emp[i].name);
        printf("Enter Employee %d salary: ", i+1);
        scanf("%d",&emp[i].salary);
    }
    int max=emp[0].salary;
    int maxemp=0;
    for(int i=0;i<5;i++){
        if(max<emp[i].salary){
            max=emp[i].salary;
            maxemp=i;
        }
    }
    printf("Max salary is of employee: %d\t and salary is: %d\n",  emp[maxemp].id,max);
    return 0;
}
