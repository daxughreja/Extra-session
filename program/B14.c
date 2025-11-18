#include<stdio.h>
void main(){
    int i,n,rem,sum=0;

    printf("Enmter your number :");
    scanf("%d",&n);

    int temp = n;
    while(temp != 0){
        rem = temp%10;
        sum += rem;
        temp = temp/10;
    }
    if(n%sum == 0){
        printf("Harshad number :%d",n);
    }
    else{
        printf("not harshad number");
    }
}