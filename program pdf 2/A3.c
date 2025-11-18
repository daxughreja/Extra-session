// WAP to find weather given number is Kaprekar or not. 
// A Kaprekar number is a non-negative integer that, when squared, can be split into two parts whose sum 
// equals the original number.  
// For E.g. 45 is a Kaprekar number because 45 squared (2025) can be split into 20 and 25, and 20 + 25 = 45.
#include <stdio.h>

void main() {
    int n, sq, digits = 0;
    int left, right,sum = 0;

    printf("Enter number: ");
    scanf("%d", &n);

    sq = n * n;
    
    int temp = n;
    while(temp > 0) {
        temp /= 10;
        digits++;
    }
    int divisor = 1;
    for(int i = 0; i < digits; i++) {
        divisor *= 10;
    }
    left = sq / divisor;
    right = sq % divisor;
    sum = left + right;
    if(sum == n) {
        printf("This is Kaprekar number : %d",sum);
    } else {
        printf("This is not Kaprekar number");
    }
}
