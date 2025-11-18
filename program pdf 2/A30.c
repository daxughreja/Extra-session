// WAP to check whether number is present in array or not (using recursion only) and the function’s syntax 
// is given below 
// int isInArray(int a [], int m); Where int a [] is Array of integer and m is element to be searched. 
#include<stdio.h>

int isInArray(int a[], int n, int m) {
    if (n < 0) {
        return 0;
    }
    if (a[n] == m) {
        return 1;
    }
    return isInArray(a, n - 1, m); 
}
void main() {
    int n, m;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter elements of array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter element to be searched: ");
    scanf("%d", &m);

    if (isInArray(a, n - 1, m)) {
        printf("%d is present in the array.\n", m);
    } else {
        printf("%d is not present in the array.\n", m);
    }
}