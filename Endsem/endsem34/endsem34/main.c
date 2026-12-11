//
//  main.c
//  endsem34
//
//  Created by Archit Jain on 10/12/26.
// Apply recursive and iterative functions to check whether a string is a palindrome.

#include <string.h>
#include <stdio.h>

int palirec(char str[], int n){
    if(n<=1) return 1;
    else if(str[0]==str[n-1]) return palirec(str+1, n-2);
    else return 0;
}
int main(void) {
    char str[50];
    printf("Enter your string: ");
    scanf("%s", str);
    int n=strlen(str);
    if(palirec(str, n)) printf("Palindrome\n");
    else printf("Not palindrome");
    return 0;
}
