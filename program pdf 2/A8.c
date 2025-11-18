// WAP to Convert a Decimal to Octal and vice versa. 
#include<stdio.h>
void main(){
    int n,rem;
    printf("Enter Decimal number :");
    scanf("%d",&n);
    int temp = n;
    int oct = 0;
    int k = 1;
    while(temp != 0){
        rem = temp % 8;
        oct += (rem * k);
        temp = temp / 8;
        k *= 10;
    }   
    printf("Enter Octal number:");
    scanf("%d",&oct);
    int dec = 0;
    k = 1;
    temp = oct;
    while(temp != 0){
        rem = temp % 10;
        dec += (rem * k);
        temp = temp / 10;
        k *= 8;
    }
    printf("Decimal to Octal : %d\n",oct);
    printf("Octal to Decimal : %d\n",dec);
}