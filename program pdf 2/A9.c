// WAP to Convert a Decimal to Hexa-decimal and vice versa.
#include<stdio.h>
void main(){
    int n,rem;
    printf("Enter Decimal number :");
    scanf("%d",&n);
    int temp = n;
    char hex[20];
    int i = 0;
    while(temp != 0){
        rem = temp % 16;
        if(rem < 10){
            hex[i] = rem + '0';
        } else {
            hex[i] = rem - 10 + 'A';
        }
        i++;
        temp = temp / 16;
    }
    printf("Decimal to Hexadecimal : ");
    for(int j = i - 1; j >= 0; j--){
        printf("%c", hex[j]);
    }
    printf("\n");

    char hexInput[20];
    printf("Enter Hexadecimal number :");
    scanf("%s", hexInput);
    int dec = 0;
    int len = 0;
    while(hexInput[len] != '\0'){
        len++;
    }
    for(int j = 0; j < len; j++){
        char ch = hexInput[j];
        int val;
        if(ch >= '0' && ch <= '9'){
            val = ch - '0';
        } else {
            val = ch - 'A' + 10;
        }
        dec = dec * 16 + val;
    }
    printf("Hexadecimal to Decimal : %d\n", dec);
}