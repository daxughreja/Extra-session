#include<stdio.h>
 void main(){
    int n,sum=0,i;
    float avg;
    printf("Enter your number Of element in the array:");
    scanf("%d",&n);
    int a[n];
    printf("Enter %d Element:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        sum += a[i];
        avg = sum/n;
    }
    printf("sum : %d \navg : %f",sum,avg);
}