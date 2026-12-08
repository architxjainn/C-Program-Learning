//
//  main.c
//  endsem5
//
//  Created by Archit Jain on 08/12/26.
//

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int main() {
    char str[50];
    printf("Enter your product code: ");
    scanf("%s", str);
    int l=strlen(str);
    int alp=0;
    int num=0;
    for(int i=0;i<l;i++){
        if((str[i]>='a' && str[i]<='z')||(str[i]>='A' && str[i]<='Z')){
            alp++;
        }
        else if(str[i]>='0' && str[i]<='9'){
            num++;
        }
    }
    printf("String length: %d\n", l);
    printf("Alphabets: %d\n", alp);
    printf("Numbers: %d\n", num);
    printf("Reversed String is: ");
    while(l>0){
        printf("%c", str[l]);
        l--;
    }
    return 0;
}
