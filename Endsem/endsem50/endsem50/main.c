//
//  main.c
//  endsem50
//
//  Created by Archit Jain on 13/12/26.
//

#include <stdio.h>

int main(void) {
    FILE *fp;
    fp = fopen("endsem50/file.txt", "r");
    if(fp==NULL) return 1;
    int x;
    int st=0;
    int sum=0;
    while(fscanf(fp, "%d", &x) == 1){
        sum+=x;
        st++;
    }
    printf("Total students are: %d\n", st);
    printf("Total marks are: %d\n", sum);
    int avg=sum/st;
    printf("Average marks are: %d\n", avg);
    fclose(fp);
    return 0;
}

