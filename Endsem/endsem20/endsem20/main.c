//
//  main.c
//  endsem20
//
//  Created by Archit Jain on 09/12/26.
//Create a program using switch to determine the type of triangle (equilateral, isosceles, scalene) based on three inputs. Compare the same using if...else-if...else statement.

#include <stdio.h>

int main(void) {
    int a,b,c;
    printf("Enter three sides: ");
    scanf("%d %d %d", &a,&b,&c);
    if(a==b && b==c && c==a){
        printf("Equilateral Triangle");
    }
    else if((a==b)||(b==c)||(c==a)){
        printf("Isoceles Triangle");
    }
    else printf("Scalene Triangle");
    return 0;
}
