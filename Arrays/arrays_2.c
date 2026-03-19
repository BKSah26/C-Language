#include <stdio.h>

int main(){
    int val;
    printf("Enter the length of the array:");
    scanf("%d", &val);
    int arr[val];
    for (int i=0; i<val; i++){
        printf("Enter value %d:", i+1);
        scanf("%d", &arr[i]);
    }

    int length;
    length = sizeof(arr)/sizeof(arr[0]);
    for (int j=0; j<length; j++){
        printf("%d ", arr[j]);
    }

    return 0;
}