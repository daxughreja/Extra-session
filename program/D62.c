// Multiplication Of Two Matrices
 
#include <stdio.h>
void main()
{
    int m,n,p;

    printf("enter rows of First array:");
    scanf("%d", &m);
    printf("enter cols of First array:");
    scanf("%d", &n);
    printf("enter rows of Second array:");
    scanf("%d", &n);
    printf("enter cols of Second array:");
    scanf("%d", &p);
    int a[m][n];
    int b[n][p];
    int c[m][p];
    printf("enter  elements For First Array:\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d",&a[i][j]);
        }        
    }
     printf("enter  elements For Second Array:\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < p; j++)
        {
            scanf("%d",&b[i][j]);
        }        
    }
    for (int i = 0; i < m; i++)
    {
       for (int  j = 0; j < n; j++)
       {
        c[i][j] = 0;
        for (int k = 0; k < p; k++)
        {
            c[i][j] += a[i][k] * b[k][j];
        }
        
       }
       
    }
    printf("Multiplication Matrix\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < p; j++)
        {
            printf("%d,",c[i][j]);
        }
        printf("\n");
        
    }
    
    
}