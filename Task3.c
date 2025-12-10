#include <stdio.h>
#include <ctype.h>

struct Student{
int age, standard;
char f_name[50], l_name[50];

};

int main(){

    struct Student s;

    printf("Enter age: ");
    scanf("%d", &s.age);
    printf("Enter first name (all letters in lower case): ");
    scanf("%s", s.f_name);
    printf("Enter last name (all letters in lower case): ");
    scanf("%s", s.l_name);
    printf("Enter standard: ");
    scanf("%d", &s.standard);

    printf("%d %s %s %d", s.age, s.f_name, s.l_name, s.standard);



    return 0;
}