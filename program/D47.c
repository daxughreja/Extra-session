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
    int odd=0,even=0;
    for(int i=0;i<n;i++){
        if(a[i]%2==0){
            even++;
        }
        else{
            odd++;
        }
    }
    printf("Total odd : %d \nTotal even : %d",odd,even);
}