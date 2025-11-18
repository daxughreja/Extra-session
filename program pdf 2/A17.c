// Write a program to print Pascal triangle.
// Enter number of rows: 5
//            1
//          1   1
//        1   2   1
//      1   3   3   1
//    1   4   6   4   1 
#include <stdio.h>

void main() {
    int n, i, j, k, num = 1;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        for(k = 0; k < n - i - 1; k++)
            printf("  ");
        num = 1;
        for(j = 0; j <= i; j++) {
            printf("%4d", num);
            num = num * (i - j) / (j + 1);
        }
        printf("\n");
    }
}
