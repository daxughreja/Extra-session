// WAP to sort an Array using selection sort. 
#include<stdio.h>
void main(){
    int n,min,temp;

    printf("Enter your size of array :");
    scanf("%d",&n);

    int a[n];
    printf("Enter %d Element : ",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n-1;i++){
        min = i;
        for(int j=i+1;j<n;j++){
            if(a[j] < a[min]){
               min = j;
            }
        }
        if(min != i){
            temp = a[i];
            a[i] = a[min];
            a[min] = temp;
        }
    }
    printf("sorted array is : ");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    } 
}