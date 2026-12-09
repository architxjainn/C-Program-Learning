//
//  main.c
//  endsem8
//
//  Created by Archit Jain on 09/12/26.
//

#include <stdio.h>
#include <string.h>

int main(void){
    char str[50];
    printf("Enter your Cars reg no.: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")]= '\0';
    int len=strlen(str);
    int lowercase=0;
    int uppercase=0;
    int digit=0;
    for(int i=0; i<=len;i++){
        if(str[i]>='A' && str[i]<='Z'){
            uppercase++;
        }
        if(str[i]>='a' && str[i]<='z'){
            lowercase++;
            str[i]=str[i]-32;
        }
        if(str[i]>='0' && str[i]<='9'){
            digit++;
        }
    }
    printf("Total letters are %d\n", len);
    printf("Lowercase Characters are %d\n", lowercase);
    printf("Uppercase letters are %d\n", uppercase);
    printf("Total Digits are %d\n", digit);
    printf("Inverted String is: ");
    for(int i=len-1; i>=0;i--){
        printf("%c",str[i]);
        }
        return 0;
}
