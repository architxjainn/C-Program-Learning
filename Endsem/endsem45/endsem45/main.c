//
//  main.c
//  endsem45
//
//  Created by Archit Jain on 12/12/26.
//

#include <stdio.h>

int main(void) {
    float a = 10.0, b = 0.0;

    printf("Starting division...\n"); // Goes to stdout

    if (b == 0.0) {
        printf("Error: Cannot divide by zero!\n"); 
        return 1;
    }

    printf("Result: %.2f\n", a / b); // Goes to stdout
    return 0;
}
