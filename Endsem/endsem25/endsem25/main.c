//
//  main.c
//  endsem25
//
//  Created by Archit Jain on 09/12/26.
//Apply a recursive function to return the maximum element in an integer array;

#include <stdio.h>
int findmax(int arr[], int n){
    if(n==1) return arr[0];
    else if(arr[0]<arr[1]){
        return findmax(arr+1, n-1);
    }
    else {
            arr[1] = arr[0];
            return findmax(arr + 1, n - 1);
        }
}

int main(void) {
    int n;
    printf("Enter number of elements in array: ");\
    scanf("%d", &n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter input for %d element: ", i+1);
        scanf("%d", &arr[i]);
    }
    printf("Max element is %d",findmax(arr,n));
    return 0;
}
