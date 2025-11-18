// 1
// A B
// 1 2 3
// A B C D
// 1 2 3 4 5

#include<stdio.h>
void main(){
    int n;

    printf("Enter your number :");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if(i%2 == 0){
                printf("%c ",j+64);
            }
            else{
                printf("%d ",j);
            }
        }
        printf("\n");
    }
}