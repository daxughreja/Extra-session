// Write a program to find the union of two arrays. 
#include<stdio.h>
void main(){
    int n,i,m;
    printf("Enter number of elements in the first array: ");
    scanf("%d",&n);

    printf("Enter number of elements in the second array: ");
    scanf("%d",&m);
    int a[n];
    int b[m];

    printf("Enter the first %d elements:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    printf("Enter the second %d elements:\n",m);
    for(int i=0;i<m;i++){
        scanf("%d",&b[i]);
    }

    printf("Union of the two arrays is:\n");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    for(int i=0;i<m;i++){
        int found = 0;
        for(int j=0;j<n;j++){
            if(b[i] == a[j]){
                found = 1;
                break;
            }
        }
        if(!found){
            printf("%d ",b[i]);
        }
    }
}
