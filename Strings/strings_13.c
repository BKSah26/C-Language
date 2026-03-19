#include <stdio.h>

int main(){
    char str[100]="Programming in C";
    char *ptr = &str[0];
    printf("%p\n", ptr);
    printf("%p\n", &str[0]);
    printf("%p\n", str);
    // All the above expressions will print the same address.
    
    return 0;
}