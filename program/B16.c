#include<stdio.h>
void main(){
    int n1=0,n2=1,i;
    int n;
    printf("Enter your number :");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("%d ",n1);
       int nextnumber = n1 + n2;
        n1 = n2;
        n2 = nextnumber;
    }
}