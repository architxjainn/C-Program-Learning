//
//  main.c
//  endsem42
//
//  Created by Archit Jain on 12/12/26.
//

#include <stdlib.h>
#include <stdio.h>

int main(void) {
    int *ptr;
    ptr=(int*)malloc(5*sizeof(int));
    for(int i=0;i<5;i++){
        printf("Enter %d input: ", i+1);
        scanf("%d", &ptr[i]);
    }
    for(int i=0;i<5;i++){
        printf("Your %d input is: %d\n", i+1,ptr[i]);
    }
    free(ptr);
    return 0;
}
