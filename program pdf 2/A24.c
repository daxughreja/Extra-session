// Given an array arr[], the task is to reverse the array. Reversing an array means rearranging the elements 
// such that the first element becomes the last, the second element becomes second last and so on. (Do 
// not use any additional Array) 
// Input: arr[] = {1, 4, 3, 2, 6, 5}   
// Output: {5, 6, 2, 3, 4, 1} 

#include<stdio.h>
void main(){
    int n;
    printf("Enter your Element size :");
    scanf("%d",&n);
    int a[n];
    printf("Enter %d Element :",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int start = 0,end = n-1,temp;
    while(start < end){
        temp = a[start];
        a[start] = a[end];
        a[end] = temp;

        start++;
        end--;
    }
    printf("Revers array :");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}