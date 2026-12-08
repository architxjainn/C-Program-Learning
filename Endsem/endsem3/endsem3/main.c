//
//  main.c
//  endsem3
//
//  Created by Archit Jain on 08/12/26.
//

#include <stdlib.h>
#include <stdio.h>

int main() {
    int arr[3][3];
    int arrst[3];
    for(int i=0;i<3;i++){
        int sum1=0;
        for(int j=0;j<3;j++){
            printf("Enter marks for %d student for %d Subject: ", i+1, j+1);
            scanf("%d", &arr[i][j]);
            sum1+=arr[i][j];
        }
        arrst[i] = sum1;
        printf("Sum of %d student marks is %d\n", i+1, sum1);
        int avg=sum1/3;
        printf("Average of %d student marks is %d\n", i+1, avg);
    }
    int max=arrst[0];
    int pos=1;
    for(int i=0;i<3;i++){
        if(arrst[i]>max){
            max=arrst[i];
            pos=i+1;
        }
    }
    printf("Max marks are %d and student is %d", max, pos);
    return 0;
}
