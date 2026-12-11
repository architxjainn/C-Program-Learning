//
//  main.c
//  endsem9
//
//  Created by Archit Jain on 09/12/26.
//

#include <string.h>
#include <stdio.h>
int checkpdf(char str[]){
    if (strstr(str, ".pdf") != NULL) return 1;
    else return 0;
}
int main(void) {
    char str[50];
    printf("Enter your full file name: ");
    scanf("%s", str);
    char *find_=strchr(str, '_');
    if(find_ != NULL) printf("Position of '_' is: %d\n", find_-str);
    else printf("'_' Not found in the file name\n");
    char back[50];
    strcpy(back, str);
    strcat(back, "_backup");
    if(checkpdf(str)){
        printf("File Type: pdf\n");
    }
    else{
        printf("File Type: NOT pdf\n");
    }
    printf("Backup Filename: %s\n", back);
    return 0;
}
