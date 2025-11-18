//       A
//     A B
//   A B C
// A B C D

#include<stdio.h>
void main(){
    int n;

    printf("Enter your number :");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int s=1;s<=n-i;s++){
            printf("  ");
        }
            for(int j=1;j<=i;j++){
                printf("%c ",j+64);
            }
            printf("\n");
    }
}
