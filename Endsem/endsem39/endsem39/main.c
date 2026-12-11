//
//  main.c
//  endsem39
//
//  Created by Archit Jain on 11/12/26.
// Write void giveGrace(struct Student *s) that adds 5 marks, capped at 100. Show before and after in main().

#include <stdio.h>

struct Student{
    char name[50];
    int marks;
};
void giveGrace(struct Student *s){
    if(s->marks>95);
    else s->marks+=5;
}
int main(void) {
    struct Student s;
    printf("Enter your name: ");
    scanf("%s", s.name);
    printf("Enter your marks: ");
    scanf("%d", &s.marks);
    printf("Your marks are: %d\n", s.marks);
    giveGrace(&s);
    printf("Your marks after grace are: %d\n", s.marks);
    return 0;
}
