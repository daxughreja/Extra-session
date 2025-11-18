// Take an Input in the form of Binary String that contains only 0’s and 1’s and convert this number into 
// integer.  
// Input: 101.110 
// Output: 5.75 
#include <stdio.h>
#include <string.h>

void main() {
    char s[50];
    int i = 0;
    int integerPart = 0;
    float fractionalPart = 0.0;
    float base = 0.5;

    printf("Enter binary number: ");
    gets(s);

    while(s[i] != '.' && s[i] != '\0') {
        integerPart = integerPart * 2 + (s[i] - '0');
        i++;
    }
    if(s[i] == '.') {
        i++; 

        while(s[i] != '\0') {
            fractionalPart = fractionalPart + (s[i] - '0') * base;
            base /= 2;
            i++;
        }
    }

    float result = integerPart + fractionalPart;
    printf("Out put :%.3f", result);

}
