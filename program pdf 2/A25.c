// WAP for following Scenario. 
// Given n rupees and a chocolate price of m for each chocolate, with a wrapper exchange offer of 1 
// chocolate per k wrappers, calculate the total number of chocolates you can eat with n rupees.
#include <stdio.h>

int main() {
    int n, m, k;
    int chocolates, wrappers, new_chocolates;

    printf("Enter the amount of money (n): ");
    scanf("%d", &n);

    printf("Enter the price of one chocolate (m): ");
    scanf("%d", &m);

    printf("Enter the number of wrappers needed for exchange (k): ");
    scanf("%d", &k);

    chocolates = n / m;
    wrappers = chocolates;

    while (wrappers >= k) {
        new_chocolates = wrappers / k;         
        chocolates += new_chocolates;
        wrappers = (wrappers % k) + new_chocolates;
    }
    printf("wrappers remaining : %d\n",wrappers);
    printf("Total chocolates you can eat: %d", chocolates);

    return 0;
}
