// WAP to enter an element at specific position into array. (Do not take a new array) 
#include<stdio.h>
void main(){
    int n, pos, elem;
    printf("Enter number of elements in array :");
    scanf("%d",&n);
    int arr[100];
    printf("Enter %d elements :\n", n);
    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter position to insert element (0 to %d) :", n);
    scanf("%d",&pos);
    printf("Enter element to insert :");
    scanf("%d",&elem);

    for(int i = n; i > pos; i--){
        arr[i] = arr[i - 1];
    }
    arr[pos] = elem;
    n++; 

    printf("Array after insertion :\n");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}