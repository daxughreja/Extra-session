// Write a program to find the greatest common divisor (GCD) 
#include<stdio.h>
int gcd(int a, int b){
    if(b == 0){
        return a;
    }
    else{
        return gcd(b, a % b);
    }
}
void main(){
    int a, b, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    result = gcd(a, b);
    printf("GCD of %d and %d is: %d", a, b, result);
}