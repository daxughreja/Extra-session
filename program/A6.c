#include<stdio.h>
void main(){
    int n1,n2,i,sum=0;

    printf("enter your number 1 :");
    scanf("%d",&n1);

    printf("enter your number 2 :");
    scanf("%d",&n2);

    for(int i=1;i<=n2;i++){
        sum += n1;
    }
    printf("%d",sum);
}