//
//  main.c
//  endsem52
//
// Created by Archit Jain on 13/12/26.
// Frequency Report

#include <stdio.h>

int main(void) {
    FILE *fp;
    fp=fopen("/Users/architjain/C programming/CProgram/EndSem/endsem52/endsem52/File.txt","r+");
    if(fp==NULL){
        printf("File cant be opened.\n");
        return 1;
    }
    int c;
    int num=0;
    while((c=fscanf(fp,"%d",&c))==1){
        num++;
    }
    rewind(fp);
    int number[num];
    for(int i=0;i<num;i++){
        fscanf(fp, "%d", &number[i]);
    }
    int arr[num];
    for(int i=0;i<num;i++){
        arr[i]=0;
    }
    for(int i=0;i<num;i++){
        if(arr[i]==1) continue;
        int count=0;
        for(int j=0;j<num;j++){
            if(number[i]==number[j]){
                count++;
                arr[j]=1;
            }
        }
        fprintf(fp,"Number of time %d appeared is: %d\n", number[i],count);
    }
    fclose(fp);
    return 0;
}
