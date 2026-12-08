//
//  main.c
//  endsem1
//
//  Created by Archit Jain on 08/12/26.
//

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int verifyemployee(char str1[], char str2[]){
    if (strcmp(str1, str2)==0){
        return 1;
    }
    else return 0;
}

int main() {
    char str1[100];
    char str2[100];
    printf("Enter first employee name: ");
    scanf("%s", str1);
    printf("Enter second employee name: ");
    scanf("%s", str2);
    int l1=strlen(str1);
    printf("First employee name length %d\n", l1);
    if(verifyemployee(str1, str2)) printf("no");
    else printf("yes");
    return 0;
}
