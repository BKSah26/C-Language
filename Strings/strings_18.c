#include <stdio.h>

int main(){
    // Deep Copy
    char str1[]="Programming in Python";
    int i=0;
    while (str1[i]!='\0'){
        i+=1;
    }

    char str2[i+1];
    int j=0;
    while (str1[j]!='\0'){
        str2[j]=str1[j];
        j+=1;
    }
    str2[j]='\0';

    printf("%s\n", str1);
    printf("%s\n", str2);

    return 0;
}