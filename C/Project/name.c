#include<stdio.h>
void display(struct customer c[],int);
void style();
void total(struct customer c[],int);
struct customer
{
    char item_name[30];
    int price;
};
int main()
{
    //input of customer details
    char name[20],address[20];
    int n,i,sum=0;
    printf("enter customer name\n");
    scanf("%s",name);
    printf("enter customer adress\n");
    scanf("%s",address);
    printf("enter number of items\n");
    scanf("%d",&n);

//item details input
    struct customer c[20];
    printf("enter item name & price of item\n");
    for(i=0;i<n;i++)
    {
        scanf("%s %d",c[i].item_name,&c[i].price);
    }

//output
style();
display(c,n);
return 0;
}
void display(struct customer c[],int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        printf("\nID%d  ITEM NAME:%s  PRICE:%d\n",i+1,c[i].item_name,c[i].price);
    }
    style();
    total(c,n);
}
void style()
{
    int i;
      for(i=0;i<44;i++)
    {
        printf("_");
    }
}

void total(struct customer c[],int n)
{
    int sum=0,i=0;
    //total
    for(i=0;i<n;i++)
    {
    sum=sum+c[i].price;
    }
    printf("\n \tTotal: \t\t%d\n",sum);
}