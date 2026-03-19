#include <stdio.h>
#include <string.h>

typedef struct pokemon{
        char name[100];
        int hp;
        int speed;
        int attack;
        char tier;
}pokemon ;

void print(pokemon p){
    printf("%s\n", p.name);
    printf("%d\n", p.hp);
    printf("%d\n", p.speed);
    printf("%d\n", p.attack);
    printf("%c\n", p.tier);
    printf("\n");
}

// Structures are passed by value
void change(pokemon p){
    p.hp=70;
    p.speed=110;
    p.attack=70;
}

int main(){
    pokemon pikcahu;
    strcpy(pikcahu.name, "Pikachu");
    pikcahu.hp=60;
    pikcahu.speed=100;
    pikcahu.attack=80;
    pikcahu.tier='A';
    print(pikcahu);
    change(pikcahu);
    print(pikcahu);
    // The attributes of pikachu are not changed even after calling the function.

    return 0;
}