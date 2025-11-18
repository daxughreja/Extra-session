#include<stdio.h>
void main(){
    int n;
    printf("Enter your number Of element in the array:");
    scanf("%d",&n);
    int a[n];
    int visited[n];

    printf("Enter %d Element:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        visited[i] = 0;
    }
    for(int i=0;i<n;i++){
        if(visited[i] == 1){
            continue;
        }
        int count=1;
        for(int j=i+1;j<n;j++){
            if(a[i] == a[j]){
                count++;
                visited[j] = 1;
            }
        }
    }
    printf("remove duplicate Element:");
    for(int i=0;i<n;i++){
        if(visited[i] == 0){
            printf("%d",a[i]);
        }
    }
}
