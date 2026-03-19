#include <stdio.h>

int main(){
    int array1[5] = {1, 2, 3, 4, 5};
    printf("%d\n", array1[2]);
    array1[4] = 10;
    printf("%d\n", array1[4]);
    array1[0] = 69;
    printf("%d\n", array1[0]);

    float array2[3] = {1.4, 6.9, 2.7};
    printf("%f\n", array2[1]);

    char array3[3] = {'I', 'A', 'F'};
    printf("%c\n", array3[1]);

    int array4[5];
    array4[0] = 1;
    array4[1] = 3;
    array4[2] = 5;
    array4[3] = 7;
    array4[4] = 9;
    printf("%d\n", array4[2]);

    char array5[11]={'P', 'R', 'O', 'G', 'R', 'A', 'M', 'M', 'I', 'N', 'G'};
    for (int i=0; i<11; i++){
        printf("%c", array5[i]);
    }
    
    return 0;
}