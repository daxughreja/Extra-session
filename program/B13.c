#include<stdio.h>
void main(){
    int i,n,sum=0;

    printf("Enmter your number :");
    scanf("%d",&n);

    for(int i=1;i<n;i++){
        if(n%i==0){
            sum += i;
        }
    }
    if(sum == n){
        printf("perfect");
    }else{
        printf("not perfect");
    }
}