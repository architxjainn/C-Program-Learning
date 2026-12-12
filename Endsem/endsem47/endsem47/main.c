//
//  main.c
//  endsem47
//
//  Created by Archit Jain on 12/12/26.
//

#include <stdlib.h>
#include <stdio.h>
#include "header.h"
int main(void) {
    int temp;
    printf("Enter your temprature in celcius: ");
    scanf("%d", &temp);
    printf("If it was in celcius then in Farehniet it is: %d\n", ctof(temp));
    printf("If it was in Farehniet then in celcius it is: %d\n", ftoc(temp));
    return 0;
}
