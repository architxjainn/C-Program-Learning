//
//  main.c
//  endsem23
//
//  Created by Archit Jain on 09/12/26.
// Design a recursive function to reverse a number. Verify valid inputs such as 12345 and corner cases such as 0 and single-digit numbers.

#include <stdio.h>

int revnum(int n){
    if(n==0) return 0;
    else{
        printf("%d", n%10);
        return revnum(n/10);
    }
}
int main(void) {
    int n;
    printf("Enter your number: ");
    scanf("%d", &n);
    revnum(n);
    return 0;
}
