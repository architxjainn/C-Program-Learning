//
//  main.c
//  endsem14
//
//  Created by Archit Jain on 09/12/26.
//Q7. Greatest Common Divisor (GCD)
// Write a C program using both recursion and iteration to find the GCD (HCF) of two positive integers A and B
// Read two integers A and B from the user.
// Implement a recursive function to compute the GCD.
// Implement an iterative function using a loop to compute the GCD.
// Display the GCD obtained from both approaches.

#include <stdio.h>

int main(void) {
    int a,b;
    printf("enter two integers: ");
    scanf("%d %d", &a, &b);
    int arr[a];
    for(int i=1;i<a||i<b;i++){
        if(a%i==0 && b%i==0){
            for(int j=0;j<a;j++){
                arr[j]=i;
            }
        }
    }
    int max=arr[0];
    for(int i=0;i<a;i++){
        if(arr[i]>max) max=arr[i];
    }
    printf("GCD is %d", max);
    return 0;
}
