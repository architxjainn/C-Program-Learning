//
//  main.c
//  endsem2
//
//  Created by Archit Jain on 08/12/26.
//

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
int reccall=0;
int sumbook(int n){
    reccall++;
    if(n==0) return 0;
    else return n+sumbook(n-1);
}

int main() {
    int n;
    printf("Enter number of books: ");
    scanf("%d", &n);
    int sum=0;
    int itercall=0;
    for(int i=n;i>0;i--){
        sum +=i;
        itercall++;
    }
    printf("Sum using iteration is %d\n", sum);
    printf("Steps using iteration is %d\n", itercall);
    printf("Sum using recursion is %d\n", sumbook(n));
    printf("Steps using recursion is %d\n", reccall);
    return 0;
}
