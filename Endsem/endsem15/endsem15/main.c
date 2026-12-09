//
//  main.c
//  endsem15
//
//  Created by Archit Jain on 09/12/26.
//Greatest Common Divisor (GCD)
// Write a C program using both recursion and iteration to find the GCD (HCF) of two positive integers A and B:
// Read two integers A and B from the user.
// Implement a recursive function to compute the GCD.
// Implement an iterative function using a loop to compute the GCD.
// Display the GCD obtained from both approaches.

#include <stdlib.h>
#include <stdio.h>
int recgcd(int a, int b){
    if(b==0) return a;
    else return recgcd(b%a,a);
}
int reciter(int a, int b){
    while(b!=0){
        int temp =b;
        b=b%a;
        a=temp;
    }
    return a;
}
int main(void) {
    int a,b;
    printf("Enter two digits to find gcd: ");
    scanf("%d %d", &a, &b);
    printf("GCD using recursion is %d\n", recgcd(a, b));
    printf("GCD using iteration is %d\n", reciter(a, b));
    return 0;
}
