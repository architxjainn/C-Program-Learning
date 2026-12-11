//
//  main.c
//  endsem27
//
//  Created by Archit Jain on 10/12/26.
//create a recursive function to print a string in reverse order. Use a helper function if required to manage index.

#include <string.h>
#include <stdio.h>
void revstringHelp(char str[], int index){
    if(str[index]=='\0') return;
    else{
        revstringHelp(str,index+1);
        printf("%c", str[index]);
    }
}
void revstring(char str[]){
    revstringHelp(str,0);
}
int main(void) {
    char str[50];
    printf("Enter string to reverse: ");
    scanf("%s", str);
    revstring(str);
    return 0;
}
