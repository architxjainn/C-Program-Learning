//
//  main.c
//  endsem17
//
//  Created by Archit Jain on 09/12/26.
// Alphabet, digit, or special symbol

#include <stdio.h>

int main(void) {
    char c;
    printf("Enter your character: ");
    scanf("%c", &c);
    if((c>='a' && c<='z')||(c>='A' && c<='Z')){
        printf("ITs an Alphabet");
    }
    else if(c>='0' && c<='9'){
        printf("ITs a Digit");
    }
    else printf("Its a special character");
    return 0;
}
