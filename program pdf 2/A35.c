// Given an array nums with n integers, your task is to check if it could become non-decreasing by modifying 
// at most one element.  
// Input: nums = [4,2,3] 
// Output: true 
// Explanation: You could modify the first 4 to 1 to get a non-decreasing array. 
#include <stdio.h>

void main() {
    int n;
    printf("Enter size: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int count = 0;

    for(int i = 0; i < n - 1; i++) {

        if(a[i] > a[i+1]) {  
            count++;

            if(count > 1) {  
                printf("false");
                return;
            }

            if(i == 0 || a[i-1] <= a[i+1]){
                a[i] = a[i+1];  
            }
            else{
                a[i+1] = a[i];
            }  
        }
    }
    printf("true");
}
