#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[50],n,i,j,temp;
    printf("enter size\n");
    scanf("%d",&n);
    if(n>50)
    {
        printf("out of bound\n");
        exit(0);
    }
    else
    {
        printf("enter elements\n");
        for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    }
    //sorting
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
        if(a[j]>a[j+1])
        {
            temp=a[j+1];
            a[j+1]=a[j];
            a[j]=temp;

        }
        }
    }
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
return 0;
}