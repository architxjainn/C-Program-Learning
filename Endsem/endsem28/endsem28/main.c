//
//  main.c
//  endsem28
//
//  Created by Archit Jain on 10/12/26.
//Generate the first N even numbers; find the largest value from multiple inputs; check if a number is a perfect square.

#include <stdio.h>

void even(int n){
    for(int i=1;i<=n;i++){
        printf("%d even number is: %d\n",i,2*i);
    }
}
int findmax(int arr[], int n){
    int max=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>max) max=arr[i];
    }
    return max;
}
int checksquare(int n){
    for(int i=0;i<n;i++){
        if(i*i==n){
            return 1;
            break;
        }
    }
    return 0;
}
int main(void) {
    printf("\n----MENU----\n");
    printf("1. Find n even numbers\n");
    printf("2. Find Max element\n");
    printf("3. Check Squareroot\n");
    printf("4. Exit\n");
    printf("Enter your input: ");
    int n1;
    scanf("%d", &n1);
    int n;
    int square;
    int ev;
    switch(n1){
        case 1:
            printf("Enter number of even numbers: ");
            scanf("%d", &ev);
            even(ev);
            break;
        case 2:{
            printf("Enter input for array: ");
            scanf("%d", &n);
            int arr[n];
            for(int i=0;i<n;i++){
                printf("Enter input of %d element: ", i+1);
                scanf("MAx element is: %d", &arr[i]);
            }
            printf("%d", findmax(arr,n));
            break;
    }
        case 3:
            printf("Enter number to check: ");
            scanf("%d", &square);
            if(checksquare(square)) printf("Its a Perfect Square\n");
            else printf("Its NOT a Perfect Square\n");
            break;
        case 4:
            printf("Exit\n");
}
    return 0;
}
