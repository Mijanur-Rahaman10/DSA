#include<stdio.h>
void Merging(int [],int [],int,int);
void display(int [],int [],int,int);
int main()
{
    int a[20],b[20],i,j,m,n;
    printf("enter a[] size\n");
    scanf("%d",&m);
    printf("enter b[] size\n");
    scanf("%d",&n);
    printf("enter a[] elements\n");
    for(i=0;i<m;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter b[] elements\n");
    for(j=0;j<n;j++)
    {
        scanf("%d",&b[j]);
    }
    display(a,b,m,n);
    Merging(a,b,m,n);
    return 0;
}
void Merging(int a[],int b[],int m,int n)
{
    int c[50],i=0,j=0,k=0;
    while(i<m && j<n)
    {
        if(a[i]<b[j])
        {
            c[k]=a[i];
            i++;
            k++;
        }
        else
        {
            c[k]=b[j];
            j++;
            k++;
        }
    }
        for(i;i<m;i++)
        {
            c[k++]=a[i];
        }
        for(j;j<n;j++)
        {
            c[k++]=b[j];
        }
        for(k=0;k<m+n;k++)
        {
            printf("%d\t",c[k]);
        }
printf("\n");
}
void display(int a[],int b[],int m,int n)
{
    for(int i=0;i<m;i++)
    {
        printf("%d\t",a[i]);
    }
printf("\n");
    for(int j=0;j<n;j++)
    {
        printf("%d\t",b[j]);
    }
printf("\n");
}