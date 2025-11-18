#include<stdio.h>
void main(){
    int n,i,sum=1;
    printf("Enter your number :");
    scanf("%d",&n);

    for(int i=1;i<n;i++){
        sum += (n*(n+1)/2);
    }
    printf("%d",sum);
}