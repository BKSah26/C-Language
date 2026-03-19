#include <stdio.h>

int main(){
    int val;
    printf("Enter the no. of elements to be added in the array:");
    scanf("%d", &val);
    int arr[val];
    for (int i=0; i<val; i++){
        printf("Enter value %d:", i+1);
        scanf("%d", &arr[i]);
    }
    int pro=1;
    for (int i=0; i<val; i++){
        pro*=arr[i];
    }
    printf("The product of all elements of array is %d.", pro);

    return 0;
}