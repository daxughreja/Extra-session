#include<stdio.h>
void main(){
    int n,rem;
    printf("Enter your number:");
    scanf("%d",&n);
    int temp=n;

    while(temp != 0){
        rem = temp%10;
        printf("%d",rem);
        temp = temp/10;
    }

}