//
//  main.c
//  endsem22
//
//  Created by Archit Jain on 09/12/26.
// Implement a modular program that calculates total marks, average, and grade of a student using separate helper functions

#include <stdio.h>
int total(int arr[]){
    int n= sizeof(arr)/4;
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    return sum;
}
int average(int arr[]){
    int n= sizeof(arr)/4;
    int sum=total(arr);
    return sum/n;
}
void grade(int arr[]){
    int avg=average(arr);
    if(avg>=90) printf("A Grade\n");
    else if(avg>=70) printf("B Grade\n");
    else if(avg>=50) printf("C Grade\n");
    else printf("Fail\n");
}

int main(void) {
    int sub;
    printf("Enter your total number of subjects: ");
    scanf("%d", &sub);
    int arr[sub];
    for(int i=0; i<sub;i++){
        printf("Enter marks for sub %d: ", i+1);
        scanf("%d", &arr[i]);
    }
    printf("total marks are %d\n", total(arr));
    printf("average marks are %d\n", average(arr));
    grade(arr);
    return 0;
}
