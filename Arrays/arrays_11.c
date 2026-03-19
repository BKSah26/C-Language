#include <stdio.h>

int main(){
    int val;
    printf("Enter the no. of elements to be added in the array:");
    scanf("%d", &val);
    int arr[val];
    // int i, j;
    for (int i=0; i<val; i++){
        printf("Enter value %d:", i+1);
        scanf("%d", &arr[i]);
    }

    int x;
    printf("Enter a number:");
    scanf("%d", &x);

    int sum=0, count=0;
    for (int i=0; i<val; i++){
        for (int j=i+1; j<val; j++){
            sum = arr[i]+arr[j];
            if (sum==x){
                count+=1;
                printf("(%d, %d)\n", arr[i], arr[j]);
            }
        }
    }
    printf("The no. of pairs that make up the sum %d are %d.", x, count);

    return 0;
}