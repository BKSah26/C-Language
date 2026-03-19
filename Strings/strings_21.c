#include <stdio.h>

int main(){
    char str[100]="BAT";
    
    int pos=1;
    char ltr = 'R';

    int i=0;
    while (str[i]!='\0'){
        i+=1;
    }

    for (int j=i; j>pos; j--){
        str[j]=str[j-1];
    }
    str[pos]=ltr;
    printf("%s\n", str);

    return 0;
}