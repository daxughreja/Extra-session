#include<stdio.h>
void main(){
    int i,n,flag=0;

    printf("Enmter your number :");
    scanf("%d",&n);

    for(int i=2;i<=n/2;i++){
        if(n%i==0){
        flag = 1;
        break;
        }
    }
    if(flag == 0){
        printf("this is prime");
    }
    else {
        printf("this is not prime");
    }
}