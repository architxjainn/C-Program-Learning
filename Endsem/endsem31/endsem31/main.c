//
//  main.c
//  endsem31
//
//  Created by Archit Jain on 10/12/26.
//Implement mergeStrings(char s1[], char s2[], char result[]) to concatenate s2 at the end of s1 using for loop only.

#include <string.h>
#include <stdio.h>
void mergeStrings(char s1[], char s2[], char result[]){
    int l1=strlen(s1);
    int l2=strlen(s2);
    int l3=l1+l2;
    for(int i=0;i<l1;i++){
        result[i]=s1[i];
    }
    for(int i=0;i<l2;i++){
        result[l1+i]=s2[i];
    }
    result[l3] = '\0';
}
int main(int argc, const char * argv[]) {
    char s1[50],s2[50],result[100];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    mergeStrings(s1, s2, result);
    printf("Merged string: %s", result);
    return 0;
}
