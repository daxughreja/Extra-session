// Find the difference between the second largest element and the second smallest element of an array. 
// Input :  Enter the size of array: 7 
// Enter 7 elements: 5 1 9 7 1 5 3 
// Output: Difference: 4 

#include <stdio.h>
void main() {
    int n;
    printf("Enter your Element size: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter %d elements:\n", n);

    for(int i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }

    int largest = a[0], secondLargest = -324567789;
    int smallest = a[0], secondSmallest = 23456789;

    for(int i = 1; i < n; i++){
        if(a[i] > largest){
            secondLargest = largest;
            largest = a[i];
        } else if(a[i] > secondLargest && a[i] != largest){
            secondLargest = a[i];
        }

        if(a[i] < smallest){
            secondSmallest = smallest;
            smallest = a[i];
        } else if(a[i] < secondSmallest && a[i] != smallest){
            secondSmallest = a[i];
        }
    }

    printf("Largest = %d\n", largest);
    printf("Second Largest = %d\n", secondLargest);
    printf("Smallest = %d\n", smallest);
    printf("Second Smallest = %d\n", secondSmallest);

    }