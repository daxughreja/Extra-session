// Write a program to count the total number of digits in a given number.  
#include<stdio.h>
int countOfDigits(int n){
    if(n == 0){
        return 0;
    }
    else{
        return 1 + countOfDigits(n / 10);
    }
}
void main(){
    int n,res;

    printf("Enter your number :");
    scanf("%d",&n);
    res = countOfDigits(n);
    printf("total  digits of %d is: %d",n,res);
}
