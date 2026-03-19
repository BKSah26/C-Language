#include <stdio.h>
#include <string.h>

typedef struct students{
    int rno;
    char name[50];
    char dept[50];
    char course[50];
    int year;
}engg;

void dept_check(engg x, engg y){
    int compare = strcmp(x.dept, y.dept);
    if (compare==0){
        printf("They belong to same department.");
    }
    else{
        printf("They belong to different departments.");
    }
}

int main(){
    // a
    engg a = {1454, "Pratap", "CSE", "DSD", 2024};

    // b
    engg b;
    b.rno=1456;
    strcpy(b.name, "Siddhant");
    strcpy(b.dept, "CSE");
    strcpy(b.course, "DET");
    b.year=2024;

    dept_check(a, b);

    return 0;
}