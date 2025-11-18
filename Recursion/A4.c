//  Write a program to find the sum of digits of a given number. 
#include<stdio.h>
int sumOfDigits(int n){
    if(n == 0){
        return 0;
    }
    else{
        return (n % 10) + sumOfDigits(n / 10);
    }
}
void main(){
    int n,res;

    printf("Enter your number :");
    scanf("%d",&n);
    res = sumOfDigits(n);
    printf("Sum of digits of %d is: %d",n,res);
}
