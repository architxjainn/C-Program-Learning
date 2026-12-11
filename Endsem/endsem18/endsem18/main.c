//
//  main.c
//  endsem18
//
//  Created by Archit Jain on 09/12/26.
// Eligibility checks such as loan eligibility and scholarship eligibility.

#include <stdio.h>

int main(void) {
    int per, inc;
    printf("Enter your Percentage: ");
    scanf("%d", &per);
    printf("Enter your Family income: ");
    scanf("%d", &inc);
    if(per<=100 && per>=90 && inc<=300000){
        printf("Eligible for scholarship");
    }
    else printf("NOT Eligible for scholarship");
    return 0;
}
