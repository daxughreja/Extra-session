// WAP to sort an Array using insertion sort. 
#include<stdio.h>
void main(){
    int n,key,j;

    printf("Enter your size of array :");
    scanf("%d",&n);

    int a[n];
    printf("Enter %d Element : ",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    
    for(int i=1;i<n;i++){
        key = a[i];
        j = i-1;
        while(j>=0 && a[j]>key){
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = key;
    }
    printf("sorted array is : ");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    } 
}