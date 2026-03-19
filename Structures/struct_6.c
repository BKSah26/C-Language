#include <stdio.h>

struct cricketer{
    char name[50];
    int age;
    float avg;
};

int main(){
    struct cricketer data[5];

    for (int i=0; i<5; i++){
        scanf("%s", data[i].name);
        scanf("%d", &data[i].age);
        scanf("%f", &data[i].avg);
    }

    for (int i=0; i<5; i++){
        printf("Name: %s\n", data[i].name);
        printf("Age: %d\n", data[i].age);
        printf("Average: %.2f\n", data[i].avg);
        printf("\n");
    }

    return 0;
}