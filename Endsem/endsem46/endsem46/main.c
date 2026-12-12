//
//  main.c
//  endsem46
//
//  Created by Archit Jain on 12/12/26.
// Use calloc to create 10 integers and print them to confirm they are zero.

#include <stdlib.h>
#include <stdio.h>

int main(void) {
    int *ptr;
    ptr=calloc(10,sizeof(*ptr));
    if (ptr == NULL) {
            printf("Memory allocation failed\n");
            return 1;
        }
    for(int i=0;i<10;i++){
        printf("%d\t", ptr[i]);
    }
    free(ptr);
    ptr = NULL;
    return 0;
}
