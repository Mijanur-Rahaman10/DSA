//array multiplication of 2d
#include<stdio.h>
int main()
{
    int a[3][3],b[3][3],c[3][3],i,j,k;
    printf("enter elements\n");
    for(i=0;i<3;i++)
       {
         for(j=0;j<3;j++)
         {
          scanf("%d",&a[i][j]);
         }
       }
    printf("enter elments of b\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            int multi=0;
            for(k=0;k<3;k++)
            {
                multi=multi+a[i][k]*b[k][j];
            }
        c[i][j]=multi;
        }
        printf("\n");
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d\t",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}