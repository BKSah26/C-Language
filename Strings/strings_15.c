#include <stdio.h>

int main(){
    char *ptr = "Programming in C";
    printf("%s\n", ptr);
    printf("%c\n", *ptr);
    ptr++;
    printf("%c\n", *ptr);
    printf("%p\n", ptr);
    printf("\n");
    
    // ptr[5]='s'; 
    // The above line gives error.
    ptr = "Programming in Python";
    printf("%s\n", ptr);
    // Individual characters cannot be modified if string is declared this way.
    // But the entire string can be modified.
    printf("%p\n", ptr);
    // A new string is allocated in the memory. Hence, the address of the pointer changes.

    return 0;
}