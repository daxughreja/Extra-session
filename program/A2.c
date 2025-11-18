#include<stdio.h>
void main(){
int n,fact = 1;
printf("Enter your number:");
scanf("%d",&n);

for(int i=1;i<=n;i++){
    fact *= i;
}
printf("%d",fact);

}