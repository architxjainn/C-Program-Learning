//
//  main.c
//  endsem10
//
//  Created by Archit Jain on 09/12/26.
//

#include <string.h>
#include <stdio.h>

int verifyCode(char str1[],char str2[]){
    int comp=strcmp(str1, str2);
    if(comp==0) return 1;
    else return 0;
}

int main(void){
    char adcode[]="AS234";
    char uscode[50];
    printf("Enter your code: ");
    scanf("%s", uscode);
    if(verifyCode(adcode, uscode)==1){
        printf("Unlocked");
    }
    else printf("Invalid Code");
    return 0;
}
