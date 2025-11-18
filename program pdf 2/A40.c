// Given 2 sorted arrays a[] and b[], each of size n, the task is to find the median of the array obtained 
// after merging a[] and b[]. 
// Input: a[] = [1, 12, 15, 26, 38], b[] = [2, 13, 17, 30, 45] 
// Output: 16 
// Explanation: The middle two elements are 15 and 17,  
// so median = (15 + 17)/2 = 16 
#include <stdio.h>

void main() {
    int n;
    printf("Enter size of arrays: ");
    scanf("%d", &n);

    int a[n], b[n], m[2*n];

    printf("Enter %d sorted elements of A: ", n);
    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter %d sorted elements of B: ", n);
    for(int i = 0; i < n; i++)
        scanf("%d", &b[i]);

    int i = 0, j = 0, k = 0;

    while(i < n && j < n) {
        if(a[i] < b[j]){
            m[k++] = a[i++];
        }
        else{
            m[k++] = b[j++];
        }
    }

    while(i < n){
        m[k++] = a[i++];
    }

    while(j < n){
        m[k++] = b[j++];
    }

    int mid1 = (2*n)/2 - 1;  
    int mid2 = (2*n)/2;     

    float median = (m[mid1] + m[mid2]) / 2.0;

    printf("Median = %.1f", median);
}
