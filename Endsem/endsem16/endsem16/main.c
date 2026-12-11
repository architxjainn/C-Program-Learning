//
//  main.c
//  endsem16
//
//  Created by Archit Jain on 09/12/26.
// Leap year checking

#include <stdio.h>

int main(void) {
    int year;
    printf("Enter your input year: ");
    scanf("%d", &year);
    if(year%4==0 && year%100!=0){
        printf("Its a Leap year");
    }
    else if(year%400==0){
        printf("Its a Leap year");
    }
    else{
        printf("Its not a Leap year");
    }
    return 0;
}
