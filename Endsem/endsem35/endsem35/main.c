//
//  main.c
//  endsem35
//
//  Created by Archit Jain on 10/12/26.
// Create a program that reads numbers continuously until the user enters a negative number. Use while and demonstrate how break exits the loop.

#include <stdio.h>

int main(void) {
    int n;
    while(1){
        scanf("%d", &n);
        if(n<0) break;
    }
    return 0;
}
