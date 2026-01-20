#include<stdio.h>
int main()
{
    int a[50],n,i;
    printf("enter size\n");
    scanf("%d",&n);
    printf("enter elemenyts\n");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    printf("elements are :");
    for(i=0;i<n;i++)
    printf("%d\t",a[i]);
    return 0;
}
