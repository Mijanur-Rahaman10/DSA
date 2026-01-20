#include<stdio.h>

void merge(int a[],int lb,int mid,int up);
void mergesort(int a[],int lb,int up)
{
    if(lb<up)
    {
        int mid=(lb+up)/2;
        mergesort(a,lb,mid);
        mergesort(a,mid+1,up);
        merge(a,lb,mid,up);
    }
}

void merge(int a[],int lb,int mid,int up)
{
    int i,j,k,b[up];
    i=lb;
    j=mid+1;
    k=lb;
    while(i<=mid && j<=up)
    {
        if(a[i]<a[j])
        {
            b[k++]=a[i++];
        }
        else if(a[i]>a[j])
        {
            b[k++]=a[j++];
        }
    }
    for(i;i<=mid;i++)
    {
        b[k++]=a[i];
    }
    for(j;j<=up;j++)
    {
        b[k++]=a[j];
    }
    for(int z=lb;z<=up;z++)
    {
        a[z]=b[z];
    }
}

int main()
{
    int a[20],n,i;
    printf("enter size\n");
    scanf("%d",&n);
    printf("enter elements\n");
    for ( i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }

    mergesort(a,0,n-1);
    for(i=0;i<n;i++)
    {
        printf("%d",a[i]);
    }
    return 0;
}