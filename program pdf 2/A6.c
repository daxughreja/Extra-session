// Write a program to check whether number is Happy number or not.  
// A happy number are those number whose digit’s square summation eventually reaches to 1, if the 
// sequence start repeating then it is not a happy number.   
// E.g., 49 is a happy number whose sequence is 49 97 130 10 1. 
// E.g., 50 is not a happy number whose sequence is 50 25 29 85 89 145 42 20 4 16 37 58 89 it should stop 
// when 89 is detected 2nd time and print 50 is not a happy number.  
#include <stdio.h>

void main() {
    int n, sum, r;

    printf("Enter number: ");
    scanf("%d", &n);

   int temp = n;
    while(temp != 1 && temp!=4){
        sum = 0;
        while(temp > 0) {
            int r = temp % 10;
            sum += (r * r);
            temp /= 10;
        }
        temp = sum;
    }
    if(temp == 1)
        printf("%d is a Happy Number.\n", n);
    else
        printf("%d is NOT a Happy Number.\n", n);

}
