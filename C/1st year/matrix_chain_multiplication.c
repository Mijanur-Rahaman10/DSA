#include<stdio.h>
#define inf 99999
#define max 10
int n;
int m[max][max],s[max][max];

void printparen(int i,int j)
{
    if(i==j)
    {
        printf("A%d",i);
    }
    else
    {
        printf("(");
        printparen(i,s[i][j]);
        printparen(s[i][j]+1,j);
        printf(")");
    }
}

void matrix_chain(int p[])
{
    int i,j,k,l,q;
    for(i=0;i<=n;i++)
    {
        m[i][i]=0;
    }
    for(l=2;l<=n;l++)
     {
        for(i=1;i<=n-l+1;i++)
        {
            j=l+i-1;
            m[i][j]=inf;
            for(k=i;k<=j-1;k++)
            {
                q=m[i][k]+m[k+1][j]+p[i-1]*p[k]*p[j];
                if(q<m[i][j])
                {
                    m[i][j]=q;
                    s[i][j]=k;
                }
            }
        }
    }

    printf("\nThe m matrix is :\n");
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            printf("%d\t",m[i][j]);
        }
        printf("\n");
    }
   printf("\nThe s matrix is :\n");
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            printf("%d\t",s[i][j]);
        }
        printf("\n");
    }

    printf("\nminimum number of multiplication is :%d\n",m[1][n]);
    printf("\nThe Parenthesization are :\n");
    printparen(1,n);


}

int main()
{  
    int i;
    int p[max];
    printf("\nThe size of the dimension\n");
    scanf("%d",&n);
    printf("\nThe dimension are:\n");
    for(i=0;i<=n;i++)
    {
        scanf("%d",&p[i]);
    }

    matrix_chain(p);

}