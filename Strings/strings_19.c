#include <stdio.h>

int main(){
    // Deep Copy
    char *str1="Programming in C";
    char *str2=str1;
    printf("%s\n", str1);
    printf("%s\n", str2);
    
    str1 = "Programming in Java";
    printf("%s\n", str1);
    printf("%s\n", str2);
    return 0;
}