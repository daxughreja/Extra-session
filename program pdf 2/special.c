// * * * * * *   * * * * * * 
// * * * * *       * * * * *
// * * * *           * * * *
// * * *               * * *
// * *                   * *
// *                       *

// *                       *
// * *                   * *
// * * *               * * *
// * * * *           * * * *
// * * * * *       * * * * *
// * * * * * *   * * * * * *
#include <stdio.h>
void main() {
    int n;
    printf("Enter the number of rows for half the diamond: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            if (j <= n - i || j >= n + i) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }
    for (int i = n - 1; i >= 1; i--) {
        for (int j = 1; j <= (2 * n - 1); j++) {
            if (j <= n - i || j >= n + i) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }
}