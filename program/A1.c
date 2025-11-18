#include<stdio.h>
void main(){
    int sum = 0;
    printf("Enter your 10 number :");
    for(int i=0;i<10;i++){
        scanf("%d",&i);
        sum = sum + i;
    }
    printf("%d",sum);
}