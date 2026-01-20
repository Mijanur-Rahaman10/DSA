#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[50],n,i,pos;
    printf("enter size\n");
    scanf("%d",&n);
    if(n>50)
    {
        printf("out of bound\n");
        exit(0);
    }
    else
    {
        printf("enter position\n");
        scanf("%d",&pos);
        if(pos<=0||pos>n)
        {
            printf("invalid position\n");
            exit(0);
        }
    }
    printf("enter elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    //deletion
    for(i=pos-1;i<n;i++)
   {
     a[i]=a[i+1];
   }
   n--;
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    return 0;
}