//
//  main.c
//  endsem51
//
//  Created by Archit Jain on 13/12/26.
// Program to count the number of characters, words and lines in a file

#include <stdio.h>

int main(void) {
    FILE *fp;
    fp=fopen("/Users/architjain/C programming/CProgram/EndSem/endsem51/endsem51/File.txt","r");
    if(fp==NULL){
        printf("Cant open file");
        return 1;
    }
    int alp=0;
    int sp=0;
    int line=0;
    int c=fgetc(fp);
    while(c!=EOF){
        if((c>='a'&&c<='z')||(c>='A'&&c<='Z')) alp++;
        else if(c==' ') sp++;
        else if(c=='\n') line++;
        c = fgetc(fp);
    }
    fclose(fp);
    printf("Alphabets: %d\n", alp);
    printf("Spaces: %d\n", sp);
    printf("Lines: %d\n", line);
    return 0;
}

