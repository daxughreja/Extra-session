#include<stdio.h>
 void main(){
    int n,i,temp=0;
    printf("Enter your number Of element in the array:");
    scanf("%d",&n);
    int a[n];
    printf("Enter %d Element:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n/2;i++){
       temp = a[i];
       a[i] = a[n-i-1];
       a[n-i-1] = temp;
    }
     for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    
}