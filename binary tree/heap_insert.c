#include<stdio.h>
#include<stdlib.h>
void insert(int a[],int n,int key);
void delete(int a[],int n,int key);

void insert(int a[],int n,int key)
{
    int p,i;
    //n=n+1;
    a[n]=key;
    i=n;
    while(i>0)
    {
        p=(i-1)/2;
        if(a[i]>a[p])
        {
            int temp;
            temp=a[i];
            a[i]=a[p];
            a[p]=temp;
            i=p;
        }
        else
        {
            break;
        }
    }

}

void delete(int a[],int n,int key)
{
    int p,i=0,temp;
    temp=a[i];
    a[i]=a[n];
    a[n]=temp;
    if(a[2*i+1]>a[2*i+2])
    {
        p=a[2*i+1];
    }
    else if(a[2*i+1]<a[2*i+2])
    {
        p=a[2*i+2];
    }
    if(a[i]<a[p])
    {
        temp=a[p];
        a[p]=a[i];
        a[i]=temp;
    }
}


int main(){
    int a[]={90,75,80,30,55,40,65,20},i,n,key;
    printf("enter key\n");
    scanf("%d",&key);
    n=(sizeof(a)/sizeof(a[0]));
    
    //printf("%d",n);
    insert(a,n,key);
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    delete(a,n,20);
    //for(int i=0;i<n+1;i++)
    //{
      //  printf("%d\t",a[i]);
    //}
    return 0;
    
}