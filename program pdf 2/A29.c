// Given an integer n, return the least number of perfect square numbers that sum to n.  
// Input: n = 12 Output: 3 Explanation: 12 = 4 + 4 + 4. 
// Input: n = 13 Output: 2 Explanation: 13 = 4 + 9. 
#include <stdio.h>
#include <math.h>

void main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    int a[n + 1];

    a[0] = 0;  

    for (int i = 1; i <= n; i++) {
        a[i] = i; 

        for (int j = 1; j * j <= i; j++) {
            int square = j * j;

            if (a[i] > 1 + a[i - square]) {
                a[i] = 1 + a[i - square];
            }
        }
    }

    printf("Least number of perfect squares = %d\n", a[n]);
}
