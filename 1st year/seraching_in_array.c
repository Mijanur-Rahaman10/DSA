#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[50],n,i,pos,data;
    printf("enter size\n");
    scanf("%d",&n);
    if(n>50)
    {
        printf("out of bound\n");
        exit(0);
    }
    printf("enter elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter data to search\n");
    scanf("%d",&data);
    for(i=0;i<n;i++)
    {
        if(a[i]==data)
        {
            printf("data fount at :%d\n",a[i]);
            exit(0);
        }
    }
        printf("data not found\n");
    return 0;
}
