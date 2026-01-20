#include<stdio.h>

int second(int a[],int n)
{
    int sec,large,i;
    large=a[0];
    for(i=0;i<n;i++)
    {
        if(a[i]>large)
        {
            sec=large;
            large=a[i];
        }
        else if(a[i]>sec && a[i]!=large)
        {
            sec=a[i];
        }
    }
    return sec;
}

int main()
{
    int a[]={0,2,7,1},i,temp;
    for(i=0;i<4;i++)
    {
        printf("%d\t",a[i]);
    }
    temp=second(a,4);
    printf("\n%d\n",temp);
    return 0;
}