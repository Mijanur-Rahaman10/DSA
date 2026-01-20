#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void random(int max,int min)
{
    int num=(rand() % (max-min+1))+min;
    printf("%d",num);
}
int main()
{
    random(10000,20000);
    return 0;
}