// Given an array, rotate the array to the right by k steps, where k is non-negative.  
// Input: nums = [1,2,3,4,5,6,7], k = 3 
// Output: [5,6,7,1,2,3,4] 
#include<stdio.h>
void main(){
    int n,i,k;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter how many steps : ");
    scanf("%d",&k);
    k = k % n; 
    int temp[k];
    for(i = 0; i < k; i++) {
        temp[i] = a[n - k + i];
    }
    for(i = n - 1; i >= k; i--) {
        a[i] = a[i - k];
    }
    for(i = 0; i < k; i++) {
        a[i] = temp[i];
    }
    printf("Array after right rotation:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
}