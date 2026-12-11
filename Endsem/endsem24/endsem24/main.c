//
//  main.c
//  endsem24
//
//  Created by Archit Jain on 09/12/26.
// Use recursion to check whether input is a palindrome.

#include <stdio.h>

int reve(int n, int rev){
    if(n==0) return rev;
    else return reve(n/10, rev*10+n%10);
}
int main(void) {
    int n;
    printf("Enter your integer: ");
    scanf("%d", &n);
    int reverse=reve(n, 0);
    if(reverse==n){
        printf("It is Palindrome");
    }
    else printf("It is not a Palindrome");
    return 0;
}
