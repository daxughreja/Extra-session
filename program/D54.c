#include<stdio.h>
 void main(){
    int n,i;
    printf("Enter your number Of element in the array:");
    scanf("%d",&n);
    int a[n];
    int pos;

    printf("Enter %d Element:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    printf("Enter delete the element position :");
    scanf("%d",&pos);

    for(int i=pos;i<n;i++){
        a[i] = a[i+1];
    }
    for(int i=0;i<n-1;i++){
        printf("%d ",a[i]);
    }
}