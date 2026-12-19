//to add two matrices of the same size
#include<stdio.h>
int main()
{
    int i,j;
    int a[3][3],b[3][3],c[3][3];
    //inputing elements in both the matrices
printf("enter elements in A:\n");
    for(i=0;i<3;i++)
        {
            for(j=0;j<3;j++)
                scanf("%d",& a[i][j]);
       }
    printf("enter elements in B:\n");
    for(i=0;i<3;i++)
        {
            for(j=0;j<3;j++)
                scanf("%d",&b[i][j]);
      }
    //multiplicatin of both the matrices
     printf("Multiplication of two elements:\n");
    for(i=0;i<3;i++)
        {
            for(j=0;j<3;j++)
                {
                c[i][j]=a[i][j]*b[i][j];
                printf("%d ",c[i][j]);
                }
                printf("\n");
            }
            return 0;
        }
                
    