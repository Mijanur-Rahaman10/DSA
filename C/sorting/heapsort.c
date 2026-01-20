#include<stdio.h>
#include<stdlib.h>

void heapify(int a[],int n,int i)
{
    int l,r,largest;
    l=2*i+1;
    r=2*i+2;
    largest=i;
    if(l<=n && a[l]>a[largest])
        largest=l;
    if(r<=n && a[r]>a[largest])
        largest=r;
    if(i!=largest)
    {
        int temp=a[i];
        a[i]=a[largest];
        a[largest]=temp;
        heapify(a,n,largest);
    }
}

void heapsort(int a[],int n)
{
    int i;
    for(i=n/2;i>=0;i--)
    {
        heapify(a,n,i);
    }
    for(i=n;i>=0;i--)
    {
        int temp=a[i];
        a[i]=a[0];
        a[0]=temp;
        heapify(a,n,0);
    }
}

int main()
{
    int a[]={10,5,2,15,20,35,40};
    int n=sizeof(a)/sizeof(a[0]);
    //for(int i=0;i<n-1;i++)
      //   printf("%d\t",a[i]);
    heapsort(a,n-1);
    for(int i=0;i<n;i++)
        printf("%d\t",a[i]);
    return 0;
}