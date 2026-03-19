#include <stdio.h>
#include <string.h>

struct person{
    char name[50];
    int age;
};

typedef struct person details;

int main(){
    details p1;
    strcpy(p1.name, "Jai Bakshi");
    p1.age=25;
    printf("%s\n", p1.name);
    printf("%d\n", p1.age);

    return 0;
}