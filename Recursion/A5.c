// Write a program to find the power of a number (x^y) without using library functions.
#include<stdio.h>
int power(int x, int y){
    if(y == 0){
        return 1;
    }
    else{
        return x * power(x, y - 1);
    }
}
void main(){
    int x, y, res;

    printf("Enter base number: ");
    scanf("%d", &x);
    printf("Enter exponent number: ");
    scanf("%d", &y);
    res = power(x, y);
    printf("%d^%d = %d", x, y, res);
}