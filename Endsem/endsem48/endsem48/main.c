//
//  main.c
//  endsem48
//
//  Created by Archit Jain on 12/12/26.
// Bubble Sorting

#include <stdio.h>

int main(void) {
    int n;
    printf("Enter number of element in array: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("%d element is: ", i+1);
        scanf("%d", &arr[i]);
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("Sorted array is: ");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
        }
    return 0;
}
