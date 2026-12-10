//
//  main.c
//  endsem30
//
//  Created by Archit Jain on 10/12/26.
// Create countFrequency(int arr[], int n) to compute how many times each element appears.

#include <stdio.h>
void countFrequency(int arr[], int n){
    int already[n];
    for(int i=0;i<n;i++){
        already[i]=0;
    }
    for(int i=0;i<n;i++){
        int count=0;
        if(already[i]==1) continue;
        else{
            for(int j=0;j<n;j++){
                if(arr[j]==arr[i]){
                    count++;
                    already[j]=1;
                }
            }
            printf("Element %d is %d times\n",arr[i],count);
        }
    }
}
int main(void) {
    int n;
    printf("Enter number of elements in array: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter input for element %d: ", i+1);
        scanf("%d", &arr[i]);
    }
    countFrequency(arr, n);
    return 0;
}
