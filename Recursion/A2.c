// Write a program to find the sum of first N natural numbers.
#include<stdio.h>

int sum(int n){
    if(n == 1){
        return 1;
    }
    else{
        return n + sum(n-1); 
    }
}

void main(){
    int n,res;

    printf("Enter your number :");
    scanf("%d",&n);
    res = sum(n);
    printf("Sum of first %d natural numbers is: %d",n,res);
}