//
//  main.c
//  endsem29
//
//  Created by Archit Jain on 10/12/26.
// Implement a function to print an integer array in reverse order.

#include <stdlib.h>
#include <stdio.h>
void revarr(int arr[], int n){
    for(int i=n-1;i>=0;i--){
        printf("%d\t", arr[i]);
    }
}
int main(void) {
    int n;
    printf("Enter number of digits in array: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter %d Element: ", i+1);
        scanf("%d", &arr[i]);
    }
    printf("Reversed array is: ");
    revarr(arr,n);
    return 0;
}
