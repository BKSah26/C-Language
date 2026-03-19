#include <stdio.h>
#include <string.h>

typedef struct pokemon{
    char name[50];
    int hp;
    int speed;
    int attack;
    char tier;
}pokemon;

void change(pokemon *a){
    strcpy(a->name, "Raichu");
    (*a).hp+=10;
    (*a).speed+=20;
    (*a).attack+=30;
    a->tier='S';
}

int main(){
    pokemon pikachu = {"Pikachu", 60, 100, 80, 'A'};
    pokemon *x = &pikachu;

    // printing data in pikachu
    printf("Name: %s\n", x->name);
    printf("HP: %d\n", (*x).hp);
    printf("Speed: %d\n", (*x).speed);
    printf("Attack: %d\n", (*x).attack);
    printf("Tier: %c\n", x->tier);
    printf("\n");

    change(x);
    // printing data in pikachu after applying the function
    printf("Name: %s\n", x->name);
    printf("HP: %d\n", (*x).hp);
    printf("Speed: %d\n", (*x).speed);
    printf("Attack: %d\n", (*x).attack);
    printf("Tier: %c\n", x->tier);

    return 0;
}