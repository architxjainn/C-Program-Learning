//
//  main.c
//  endsem40
//
//  Created by Archit Jain on 11/12/26.
// Write display(struct Student s) (by value) and readStudent(struct Student *s) (by reference), and use both.

#include <stdio.h>
struct Student{
    char name[50];
};
void readStudent(struct Student *s){
    printf("Enter your name: ");
    scanf("%s", s->name);
}
void display(struct Student s){
    printf("Name: %s", s.name);
}
int main(void) {
    struct Student s;
    readStudent(&s);
    display(s);
    return 0;
}
