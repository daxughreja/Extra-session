#include<stdio.h>
void main(){
    int i,j,n;

    printf("Enter n:");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int s=1;s<=n-i;s++){
            printf("  ");
        }
        for(int j=1;j<=2*i-1;j++){
            printf(" *");
        }
    
        printf("\n");
    }
        
}

