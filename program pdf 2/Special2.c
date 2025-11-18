// mising array element a={1,2,3,5,6} output=4 only 1 loop use
#include<stdio.h>
void main(){
    int n,i,total;
    printf("Enter your Element size: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter %d elements:\n", n);

    for(int i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    int total = (n + 1) * (n + 2) / 2; 
    for(int i = 0; i < n; i++){
        total -= a[i]; 
    }
    printf("missing Element :%d",total);
}
