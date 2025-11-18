#include <stdio.h>
void main()
{
    int m,n,sum=0;

    printf("enter rows of First array:");
    scanf("%d", &m);
    printf("enter cols of First array:");
    scanf("%d", &n);
    int a[m][n];
    
    printf("enter  elements For First Array:\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d",&a[i][j]);
        }        
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if( i==j || (i+j)==n-1){
                sum += a[i][j];
            }
        }        
    }
    printf("The sum of Element is %d",sum);
}