//
//  main.c
//  endsem6
//
//  Created by Archit Jain on 08/12/26.
//

#include <stdlib.h>
#include <stdio.h>

int main() {
    int n;
    printf("Enter Number of Lines: ");
    scanf("%d", &n);
    for(int i=1;i<=n;i++){
        for(int j=0;j<i;j++){
            printf("%d", j+1);
        }
        printf("\n");
    }
    return 0;
}
