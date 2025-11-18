#include<stdio.h>
void main(){
    int n1,n2,lcm=1,max;

    printf("enter your number 1 :");
    scanf("%d",&n1);

    printf("enter your number 2:");
    scanf("%d",&n2);

    if(n1<n2){
        max = n2;
    }
    max = n1;
    for(int i=max;i<=n1*n2;i++){
        if(i%n1==0 && i%n2==0){
            lcm = i;
            break;
        }
    }
    printf("%d",lcm);
}