#include<stdio.h>
void main(){
    int i,j,n,m;

    printf("Enter n:");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if( i==1|| i==n || i==j || (i+j)==n+1){
                printf(" *");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}