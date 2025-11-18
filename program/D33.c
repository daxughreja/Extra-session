#include<stdio.h>
void main(){
    int i,j,n;

    printf("Enter n:");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int s=1;s<=n-i;s++){
            printf("  ");
        }
        for(int j=i;j<=2*i-1;j++){
            if(n%2!=0){
            printf(" %d",j);
            }
        }
        for(int j=2*i-2;j>=i;j--){
            printf(" %d",j);
        }
        printf("\n");
        } 
    }
        

