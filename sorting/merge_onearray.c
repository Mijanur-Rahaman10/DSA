#include<stdio.h>
void merging(int [],int,int,int);
int main()
{
    int a[20],i,n;
    printf("enter size\n");
    scanf("%d",&n);
    printf("enter elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
   int mid=(0+n)/2;
    merging(a,0,mid,n);
}
void merging(int a[],int l,int mid,int h)
{
    int b[20];
    int i=l;
    int j=mid;
    int k=0;
    while(i<=mid && j<=h)
    {
    if(a[i]<a[j])
    {
        b[k]=a[i];
        i++;
        k++;
    }
    else
    {
        b[k]=a[j];
        j++;
        k++;
    }
    }
    for(i;i<=mid;i++)
{
    b[k++]=a[i];
}
for(j;j<=h;j++)
{
    b[k++]=a[j];
}
for(i=0;i<h;i++)
{
    printf("%d\t",b[i]);
}
printf("\n");
}