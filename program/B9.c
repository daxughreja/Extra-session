#include<stdio.h>
void main(){
    int i,n;

    printf("Enmter your number :");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        if(n%i==0){
            printf("%d\n",i);
        }
    }
}