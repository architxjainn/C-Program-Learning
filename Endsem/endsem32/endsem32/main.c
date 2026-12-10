//
//  main.c
//  endsem32
//
//  Created by Archit Jain on 10/12/26.
// Print a hollow square of size n × n using stars;

#include <stdio.h>

int main(void) {
    int n;
    printf("Enter side of square: ");
    scanf("%d", &n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0||i==n-1||j==0||j==n-1) printf("* ");
            else printf("  ");
        }
        printf("\n");
    }
    return 0;
}
