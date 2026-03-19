#include <stdio.h>
#include <string.h>

struct book{
    char name[50];
    char author[50];
    float price;
}a, b;

int main(){
    // a.name = "Can't Hurt Me";
    // Above statement gives error
    strcpy(a.name, "Can't Hurt Me");
    strcpy(a.author, "David Goggins");
    a.price = 257.85;
    printf("%s\n", a.name);
    printf("%s\n", a.author);
    printf("%.2f\n", a.price);

    strcpy(b.name, "Rich Dad Poor Dad");
    strcpy(b.author, "Robert Kiyosaki");
    b.price = 300.25;
    printf("%s\n", b.name);
    printf("%s\n", b.author);
    printf("%.2f\n", b.price);

    return 0;
}