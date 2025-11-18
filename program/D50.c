#include<stdio.h>
 void main(){
    int n,i,value;
    printf("Enter your number Of element in the array:");
    scanf("%d",&n);
    int a[n];
    printf("Enter %d Element:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter serch value :");
    scanf("%d",&value);
    for(int i=0;i<n;i++){
       if(value == a[i]){
        printf("Search value this index :%d",i);
       }
    }
}