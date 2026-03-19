#include <stdio.h>
#include <string.h>

typedef struct pokemon{
    char name[50];
    int hp;
    int speed;
    int attack;
    char tier;
}pokemon;

int main(){
    pokemon a;
    pokemon *x = &a;

    printf("%p\n", x);
    printf("%p\n", &a.name);
    printf("%p\n", &a.hp);
    printf("%p\n", &a.speed);
    printf("%p\n", &a.attack);
    printf("%p\n", &a.tier);

    printf("Enter name of pokemon:");
    scanf("%s", x->name);
    printf("Enter HP of pokemon:");
    scanf("%d", &x->hp);
    printf("Enter speed of pokemon:");
    scanf("%d", &x->speed);
    printf("Enter attack of pokemon:");
    scanf("%d", &x->attack);
    getchar();
    printf("Enter tier of pokemon:");
    scanf("%c", &x->tier);

    printf("Name: %s\n", x->name);
    printf("HP: %d\n", (*x).hp);
    printf("Speed: %d\n", (*x).speed);
    printf("Attack: %d\n", (*x).attack);
    printf("Tier: %c\n", x->tier);

    return 0;
}