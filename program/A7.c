#include<stdio.h>
void main(){
    int x,y,res = 1;

    printf("enter your number :");
    scanf("%d",&x);

    printf("enter your number power:");
    scanf("%d",&y);

    for(int i=1;i<=y;i++){
        res *= x;
    }
    printf("%d",res);
}