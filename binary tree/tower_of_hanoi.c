#include<stdio.h>

void toh(int n,char source,char helper,char dest)
{
    if(n==1)
    {
        printf("%c->%c\n",source,dest);
        return;
    }
    toh(n-1,source,dest,helper);
    printf("%c->%c\n",source,dest);
    //toh(1,source,helper,dest);
    toh(n-1,helper,source,dest);
}

int main()
{
    int n;
    printf("no of disk\n");
    scanf("%d",&n);
    toh(n,'A','B','C');
    return 0;
}