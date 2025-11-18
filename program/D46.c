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
    int max=a[0],min=a[0];
    for(int i=0;i<n;i++){
        if(a[i]>a[0]){
            max = a[i];
        }
        if(a[i]<a[0]){
            min = a[i];
        }
    }
    printf("max : %d \nmin : %d",max,min);
}