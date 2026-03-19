#include <stdio.h>

int main(){
    char str[100] = "Programming in C";
    char *ptr = str;
    ptr = "Programmin in Java";
    printf("%s\n", str);
    printf("%s\n", ptr);
    
    printf("%p\n", str);
    printf("%p\n", ptr);
    
    return 0;
}