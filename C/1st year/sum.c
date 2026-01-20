#include<stdio.h>
int sum(int,int);
int main()
{
        int a,b,s;
        printf("enter a and b\n");
        scanf("%d %d",&a,&b);
        s=sum(a,b);
        printf("sum =%d\n",s);
        return 0;
}
int sum(int a,int b)
{
        return(a+b);
}