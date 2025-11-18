#include<stdio.h>
 void main(){
    int n,i;
    printf("Enter your number Of element in the array:");
    scanf("%d",&n);
    int a[n];
    int b[n];
    int pos,value;

    printf("Enter %d Element:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    printf("Enter insert the element position :");
    scanf("%d",&pos);

    printf("Enter the value:");
    scanf("%d",&value);

    for(int i=0;i<pos;i++){
       b[i] = a[i];
    }
    b[pos]=value;
    for(int i=pos+1;i<n+1;i++){
        b[i] = a[i-1];
    }
    for(int i=0;i<n+1;i++){
        printf("%d ",b[i]);
    }
}