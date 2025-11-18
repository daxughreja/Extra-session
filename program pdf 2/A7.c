// WAP that finds an angle between clock hands for the provided value of Minutes and Hours. 
#include<stdio.h>
void main(){
    int hour,min;

    printf("Enter Hours :");
    scanf("%d",&hour);

    printf("Enter minits :");
    scanf("%d",&min);


    hour = hour*30 + min*0.5;
    min = min * 6;
    int df = hour - min;
    if(df < 0){
        df *= -1;
    }
    printf("Total differance : %d",df);
}