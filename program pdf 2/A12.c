// WAP to implement a following pattern 
// 1 
// 1 * 1 
// 1 * 3 * 1 
// 1 * 3 * 5 * 3 * 1        
#include <stdio.h>

void main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    if(n != 1 || n <= 0) {
        printf("Please enter a positive integer.\n");
    }

    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            printf("1\n");
            continue;
        }
        if (i == 2) {
            printf("1 * 1\n");
            continue;
        }

        int peak = 2 * i - 3;
        int first = 1;
        for (int num = 1; num <= peak; num += 2) {
            if (first) {
                printf("%d", num);
                first = 0;
            } else {
                printf(" * %d", num);
            }
        }
        for (int num = peak - 2; num >= 1; num -= 2) {
            printf(" * %d", num);
        }

        printf("\n");
    }
}