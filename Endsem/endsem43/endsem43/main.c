//
//  main.c
//  endsem43
//
//  Created by Archit Jain on 12/12/26.
//

#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int *ptr = malloc(5 * sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    for (int i = 0; i < 5; i++) {
        ptr[i] = i + 1;
    }
    for (int i = 0; i < 5; i++) {
        printf("%d ", ptr[i]);
    }
    ptr = realloc(ptr, 10 * sizeof(int));
    if (ptr == NULL) {
        printf("Memory reallocation failed\n");
        free(ptr);
        return 1;
    }
    
    for (int i = 5; i < 10; i++) {
        ptr[i] = i + 1;
    }
    for (int i = 0; i < 10; i++) {
        printf("%d ", ptr[i]);
    }
    free(ptr);
    return 0;
}
// Output: 1 2 3 4 5 6 7 8 9 10
