//
//  main.c
//  endsem44
//
//  Created by Archit Jain on 12/12/26.
// Allocate N floats with malloc, read them, print the average, then free.

#include <stdlib.h>
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter number of input: ");
    scanf("%d", &n);
    float *ptr=(float*)malloc(n*sizeof(float));
    if(ptr==NULL){
        printf("Memory not allocated.\n");
        return 1;
    }
    float total=0;
    for(int i=0;i<n;i++){
        printf("Enter input for value %d: ", i+1);
        scanf("%f", &ptr[i]);
        total+=ptr[i];
    }
    float avg=total/n;
    printf("Average: %.2f", avg);
    free(ptr);
    return 0;
}
