//
//  main.c
//  endsem7
//
//  Created by Archit Jain on 08/12/26.
//

#include <stdlib.h>
#include <stdio.h>

int main() {
    int n;
    printf("Insert n value: ");
    scanf("%d", &n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0||j==0||j==n-1||i==n-1){
                printf("* ");
            }
            else printf("  ");
        }
        printf("\n");
    }
    return 0;
}
