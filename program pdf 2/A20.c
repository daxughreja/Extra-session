// Write a program to print following pattern 
// For n=4 
// 4 4 4 4 4 4 4 
// 4 3 3 3 3 3 4 
// 4 3 2 2 2 3 4 
// 4 3 2 1 2 3 4 
// 4 3 2 2 2 3 4 
// 4 3 3 3 3 3 4 
// 4 4 4 4 4 4 4 

#include<stdio.h>
void main(){
    int i,j,n;

    printf("Enter n:");
    scanf("%d",&n);

    int size = 2*n - 1;
    for(i = 1; i <= size; i++){
        for(j = 1; j <= size; j++){
            int top = i - 1;
            int left = j - 1;
            int right = size - j;
            int bottom = size - i;
            int min = top;
            if(left < min) min = left;
            if(right < min) min = right;
            if(bottom < min) min = bottom;
            printf("%d ", n - min);
        }
        printf("\n");
    }

   
}