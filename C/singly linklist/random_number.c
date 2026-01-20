#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    int num,i=0;
    srand(i);
    i++;
    num=(rand()%(2000-1000+1))+1000;
    srand(i);
    i++;
    int data=(rand()%(2000-1000+1))+1000;
    printf("%d\n",num);
    printf("%d\n",data);
    return 0;
}