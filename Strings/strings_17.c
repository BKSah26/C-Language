#include <stdio.h>

int main(){
    char str[100]="Table";
    char *ptr = str;
    *ptr = 'C';
    printf("%s\n", str);
    printf("%s\n", ptr);
    
    printf("%p\n", &str);
    printf("%p\n", ptr);

    return 0;
}