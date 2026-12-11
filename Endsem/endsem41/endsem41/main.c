//
//  main.c
//  endsem41
//
//  Created by Archit Jain on 11/12/26.
// search an employee by ID

#include <stdio.h>

struct Employee{
    int id;
    char name[50];
    int salary;
};
int main(void) {
    int n;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    struct Employee emp[n];
    for(int i=0;i<n;i++){
        printf("Enter id for employee %d: ", i+1);
        scanf("%d",&emp[i].id);
        printf("Enter Name for employee %d: ", i+1);
        scanf("%s", emp[i].name);
        printf("Enter salary for employee %d: ", i+1);
        scanf("%d",&emp[i].salary);
    }
    int sid;
    printf("Enter ID of employee to search: ");
    scanf("%d", &sid);
    int found=0;
    for(int i=0;i<n;i++){
        if(sid==emp[i].id){
            printf("Employee Found.\nID: %d\nName: %s\nSalary: %d\n",emp[i].id,emp[i].name,emp[i].salary);
            found=1;
            break;
        }
    }
    if(!found) printf("Employee with this ID not found\n");
    return 0;
}
