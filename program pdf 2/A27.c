// WAP for given N digits, arrange them to form the largest number divisible by 3. 
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

void main(){
    int n, i, j, temp;
    printf("Enter number of digits: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the digits: ");
    for(i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    // Sort the array in descending order
    for(i = 0; i < n-1; i++){
        for(j = i+1; j < n; j++){
            if(arr[i] < arr[j]){
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    // Calculate sum of digits
    int sum = 0;
    for(i = 0; i < n; i++){
        sum += arr[i];
    }

    // Check divisibility by 3
    if(sum % 3 != 0){
        printf("Not possible to form a number divisible by 3\n");
        return;
    }

    // Print the largest number
    printf("Largest number divisible by 3: ");
    for(i = 0; i < n; i++){
        printf("%d", arr[i]);
    }
    printf("\n");
}