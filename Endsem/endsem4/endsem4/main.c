//
//  main.c
//  endsem4
//
//  Created by Archit Jain on 08/12/26.
//

#include <stdio.h>
#include <string.h>

int main(void) {
    char text[] = "Learning C programming is fun";
    char *ptr = strchr(text, 'p'); // Searches for the word "programming"

    if (ptr != NULL) {
        printf("Word found at index: %ld\n", ptr-text); // Output: 11
        printf("Remaining text: %s\n", ptr);              // Output: programming is fun
    } else {
        printf("Word not found.\n");
    }
    return 0;
}
