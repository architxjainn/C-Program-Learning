//
//  main.c
//  endsem26
//
//  Created by Archit Jain on 10/12/26.
// Implement a function that counts vowels in a string;

#include <stdio.h>

int countvowel(char str[]){
    if(str[0]=='\0') return 0;
    else if(str[0]=='a'||str[0]=='e'||str[0]=='i'||str[0]=='o'||str[0]=='u'||str[0]=='A'||str[0]=='E'||str[0]=='I'||str[0]=='O'||str[0]=='U'){
        return 1+countvowel(str+1);
    }
    else return countvowel(str+1);
}
int main(void) {
    char str[50];
    printf("Enter your string: ");
    scanf("%s", str);
    int vowcount=0;
    for(int i=0;str[i]!='\0';i++){
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U'){
            vowcount++;
        }
    }
    printf("Total vowels using iteration are: %d\n", vowcount);
    printf("Total vowels using recursion are: %d\n", countvowel(str));
    return 0;
}
