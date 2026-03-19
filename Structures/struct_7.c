#include <stdio.h>

typedef struct date{
    int day;
    int month;
    int year;
}date;

int main(){
    date d[2];
    // a=>26/05/2006
    // b=>13/04/2004

    for (int i=0; i<2; i++){
        scanf("%d %d %d", &d[i].day, &d[i].month, &d[i].year);
    }

    int flag=1;
    if (d[0].day!=d[1].day){
        flag=0;
    }
    if (d[0].month!=d[1].month){
        flag=0;
    }
    if (d[0].year!=d[1].year){
        flag=0;
    }
    
    if (flag==1){
        printf("The dates are same.");
    }
    else{
        printf("The dates are not same.");
    }

    return 0;
}