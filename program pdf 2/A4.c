// WAP to find weather given number is Automorphic or not. 
// An automorphic number is a number whose square ends with the same digits as the number itself.  
// For example, 5 is automorphic because 5² = 25, which ends in 5.  
// Similarly, 76 is automorphic because 76² = 5776, which ends in 76. 
#include <stdio.h>

void main() {
    int n, seq, digit = 0, decimal = 1, num, temp;

    printf("Enter your number: ");
    scanf("%d", &n);

    temp = n;     
    seq = n * n;

    while (temp != 0) {
        temp = temp / 10;
        digit++;
    }

    for (int i = 0; i < digit; i++) {
        decimal *= 10;
    }

    num = seq % decimal;

    if (num == n) {
        printf("Automorphic ");
    } else {
        printf("Not Automorphic");
    }
}
