//
//  main.c
//  endsem19
//
//  Created by Archit Jain on 09/12/26.
// Create a menu-driven program using switch for: 1. Deposit 2. Withdraw 3. Check Balance 4. Exit.

#include <stdio.h>

int main(int argc, const char * argv[]) {
    int bal=50000;
    printf("\n-----MENU-----\n");
    printf("1. Deposit\n");
    printf("2. Withdraw\n");
    printf("3. Check Balance\n");
    printf("4. Exit\n");
    printf("Enter your input: ");
    int n;
    scanf("%d", &n);
    int dep;
    int with;
    switch(n){
        case 1:
            printf("Enter amount to deposit: ");
            scanf("%d", &dep);
            printf("Final amount is: %d\n", bal+dep);
            break;
        case 2:
            printf("Enter amount to withdraw: ");
            scanf("%d", &with);
            printf("Final amount is: %d\n", bal-with);
            break;
        case 3:
            printf("Current Balance: %d", bal);
            break;
        case 4:
            printf("Exit\n");
            break;
    }
    return 0;
}
