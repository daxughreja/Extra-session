//n=45  45*2 = 2025  20+25=45 is keprekar number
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
