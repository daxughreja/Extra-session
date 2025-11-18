// Write a program that should decode the given pattern and print the resulting expanded string. 
// Input: 2a3bc4dE5F2G7H 
// Output: aabbbcddddEFFFFFGGHHHHHHH 
#include <stdio.h>
#include <ctype.h>

void main() {
    char str[] = "2a3bc4dE5F2G7H";
    int i = 0;

    while (str[i] != '\0') {
        if (isdigit(str[i])) {
            int count = str[i] - '0'; 
            i++;

            for (int j = 0; j < count; j++) {
                printf("%c", str[i]);
            }
        }
        else {
            printf("%c", str[i]);
        }

        i++;
    }
}
