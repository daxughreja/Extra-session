#include<stdio.h>
void main(){
    int i,j,n;

    printf("Enter n:");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int s=1;s<=i;s++){
            printf("  ");
        }
        for(int j=i;j<=n;j++){
            printf("* ");
        }
        for(int j=i+1;j<=n;j++){
            printf("* ");
        }
    
        printf("\n");
    }
        
}

