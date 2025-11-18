#include<stdio.h>
void main(){
    int n1,n2,gcd=1,min;

    printf("enter your number 1 :");
    scanf("%d",&n1);

    printf("enter your number 2:");
    scanf("%d",&n2);

    if(n1<n2){
        min = n1;
    }
    min = n2;
    for(int i=1;i<=min;i++){
        if(n1%i==0 && n2%i==0){
            gcd = i;
        }
    }
    printf("%d",gcd);
}