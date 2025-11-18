#include<stdio.h>
void main(){
    int i,j,n,m;

    printf("Enter n:");
    scanf("%d",&n);

    printf("Enter m:");
    scanf("%d",&m);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(i==1 || i==n || j==1 || j==m){
                printf(" *");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}