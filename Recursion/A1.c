//  Write a program to find the factorial of a number.
#include<stdio.h>

int fact(int n){

    if(n==1 || n==0){
        return 1;
    }
    else{
        return n*fact(n-1);
    }
}

void main(){
    int n,res;

    printf("Enter your number :");
    scanf("%d",&n);
    res = fact(n);
    printf("%d",res);
}