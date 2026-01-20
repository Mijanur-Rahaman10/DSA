#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[50],i,n,pos,data;
    printf("enter size\n");
    scanf("%d",&n);
    if(n>50)                    //bound checking
    {
        printf("out of bound\n");
        exit(0);
    }
    else
    {
        printf("enter position\n");  //position checking
        scanf("%d",&pos);
        if(pos<=0||pos>n)
        {
            printf("invalid position\n");
            exit(0);
        }
    }
    //input
    printf("enter data to be input\n");
    scanf("%d",&data);
    printf("enter elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    n++;
    //right shift & insertion
    for(i=n-1;i>pos-1;i--)
    {
        a[i]=a[i-1];
    }
    a[pos-1]=data;
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    return 0;
}