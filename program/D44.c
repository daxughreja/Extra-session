#include<stdio.h>
 void main(){
    int n,i;
    printf("Enter your number Of element in the array:");
    scanf("%d",&n);
    int a[n];
    printf("Enter %d Element:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}