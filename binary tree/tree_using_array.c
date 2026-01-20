#include<stdio.h>
#define max 20
int tree[max];
void create(int a,int index)
{
    tree[index]=a;
}

void print(int n)
{
    for(int i=0;i<n;i++)
    {
        if(tree[i]!=-1)
        {
            printf("%d\t",tree[i]);
        }
        else
        {
            printf("_\t");
        }
    }
    printf("\n");
} 

int main()
{
    int i;
    for(i=0;i<max;i++)
    {
        tree[i]=-1;
    }
    create(1,0);
    create(2,1);
    create(6,3);
    print(5);
    return 0;
}