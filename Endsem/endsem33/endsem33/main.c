//
//  main.c
//  endsem33
//
//  Created by Archit Jain on 10/12/26.
// set a threshold and determine whether the matrix qualifies as a sparse matrix.

#include <stdio.h>

int main(void) {
    int a,b;
    printf("Enter input for row and column of matrix: ");
    scanf("%d %d", &a,&b);
    int arr[a][b];
    int zero=0;
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            printf("Enter input for %d row and %d Column: ", i+1,j+1);
            scanf("%d", &arr[i][j]);
            if(arr[i][j]==0) zero++;
        }
    }
    int n;
    printf("Enter threshhold for sparse matrix: ");
    scanf("%d", &n);
    if(zero>=n) printf("Its a sparse matrix.");
    else printf("Its NOT a sparse matrix.");
    return 0;
}
