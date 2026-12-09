//
//  main.c
//  endsem21
//
//  Created by Archit Jain on 09/12/26.
//Using pass-by-value, design a function to compute the sum of the first n even numbers by breaking the problem into sub-tasks.

#include <stdio.h>

int main(void) {
    int n;
    printf("Enter number of even numbers: ");
    scanf("%d", &n);
    for(int i=1;i<=n;i++){
        printf("%d Even number is %d\n", i+1,2*i);
    }
    return 0;
}
