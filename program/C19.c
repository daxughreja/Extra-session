#include<stdio.h>
void main(){
    int x,y,temp=0;

    printf("enter your number power:");
    scanf("%d",&x);

    printf("enter your number:");
    scanf("%d",&y);

    int sum = y;

    for(int i=1;i<x;i++){
        temp =0;
        for(int j=1;j<=y;j++){
            temp += sum;  
        }
        sum = temp;
    }
    printf("%d",sum);
}