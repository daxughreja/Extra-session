#include<stdio.h>
void main(){
    int n,i,sum=0;
    printf("Enter your number:");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        sum += i*i;
    }
    printf("%d",sum);
}