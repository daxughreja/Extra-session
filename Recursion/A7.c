// Write a program to reverse a given number and check whether it is a palindrome.
#include<stdio.h>
int reverseNumber(int n, int rev){
    if(n == 0){
        return rev;
    }
    else{
        rev = rev * 10 + (n % 10);
        return reverseNumber(n / 10, rev);
    }
}
void main(){
    int n, rev = 0, reversedNum;

    printf("Enter your number :");
    scanf("%d",&n);
    reversedNum = reverseNumber(n, rev);
    printf("Reversed Number is: %d\n", reversedNum);
    if(n == reversedNum){
        printf("%d is a palindrome number.", n);
    }
    else{
        printf("%d is not a palindrome number.", n);
    }
}