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
    int s_odd=0, s_even=0;
    for (int i=0; i<val; i++){
        if (i%2!=0){
            s_odd+=arr[i];
        }
        else if (i%2==0){
            s_even+=arr[i];
        }
    }
    
    int diff;
    if (s_odd>s_even){
        diff = s_odd-s_even;
    }
    else if (s_even>s_odd){
        diff = s_even-s_odd;
    }
    else {
        diff=0;
    }
    printf("The difference between values at odd & even indices is %d.", diff);

    return 0;
}