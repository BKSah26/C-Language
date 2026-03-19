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

    for (int i=0; i<val; i++){
        if (i%2==0){
            arr[i]+=10;
        }
        else if(i%2!=0){
            arr[i]*=2;
        }
    }

    for (int i=0; i<val; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}