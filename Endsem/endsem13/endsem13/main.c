//
//  main.c
//  endsem13
//
//  Created by Archit Jain on 09/12/26.
// Odd Number Sum Calculator
// Write a C program using both recursion and iteration to find the sum of the first N odd natural numbers (1 + 3 + 5 + ...):
// Read N from the user.
// Implement a recursive function to compute the sum.
// Implement an iterative function using a loop to compute the sum.
// Display both results along with the number of steps/calls taken by each approach.

#include <stdio.h>
int steprec=0;
int recsum(int n){
    steprec++;
    if(n==0) return 0;
    if(n%2==0&&n!=0) return recsum(n-1);
    else return n+recsum(n-1);
}
int main(void) {
    int n;
    printf("enter N till which sum should be done: ");
    scanf("%d", &n);
    int sumiter=0;
    int stepiter=0;
    for(int i=1;i<=n;i++){
        stepiter++;
        if(i%2==0) continue;
        else sumiter+=i;
    }
    printf("Sum from Recursion is: %d\n",recsum(n));
    printf("Sum from Iteration is: %d\n",sumiter);
    printf("Steps from Recursion is: %d\n",steprec);
    printf("Steps from Iteration is: %d\n",stepiter);
    return 0;
}
