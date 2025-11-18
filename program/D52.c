#include<stdio.h>
 void main(){
    int n,i,temp;
    printf("Enter your number Of element in the array:");
    scanf("%d",&n);
    int a[n];
    printf("Enter %d Element:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(a[j] > a[j+1]){
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
    printf("second largest :%d\nsecond Smallest :%d",a[n-2],a[1]);
}
