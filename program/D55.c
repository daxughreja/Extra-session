#include<stdio.h>
void main(){
    int n,i,m;
    printf("Enter your number Of first element in the array:");
    scanf("%d",&n);

    printf("Enter your number Of second element in the array:");
    scanf("%d",&m);
    int a[n];
    int b[m],c[m+n];

    printf("Enter the first %d Element:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    printf("Enter the second %d Element:\n",m);
    for(int i=0;i<m;i++){
        scanf("%d",&b[i]);
    }
    for(int i=0;i<n;i++){
        c[i] = a[i];
    }
    for(int i=0;i<m;i++){
        c[n+i] = b[i];
    }
    for(int i=0;i<m+n;i++){
        printf("%d ",c[i]);
    }
}