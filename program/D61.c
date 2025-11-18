//  Write a program to find the transpose of a matrix.

#include <stdio.h>
void main()
{
    int m,n;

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
    int b[m][n];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            b[j][i] = a[i][j];
        }        
    }
    printf("Transpose Matrix:\n");
    for (int i = 0; i < n ; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("%d ",b[i][j]);
        }
        printf("\n");   
    }  
}