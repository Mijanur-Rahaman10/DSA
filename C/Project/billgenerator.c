#include<stdio.h>
#include<string.h>

// Customer data structure
struct customer{
    char name[30];
    char adress[30];
};

// Item data structure
struct item{
    char item_name[20];
    int price;
};

void display(struct customer s,int,struct item itm[]);

int  main()
{
    int n,i,j;
    float price;
    struct customer s;
    //input
    printf("enter customer name\n");
    scanf("%s",s.name);
    printf("enter customer address\n");
    scanf("%s",s.adress);
    printf("no of items\n");
    scanf("%d",&n);
    printf("enter items name\n");


       struct item itm[20];
       for(i=0;i<n;i++)
       {
        scanf("%s",itm[i].item_name);
       }


        display(s,n,itm);
    return 0;
}


void display(struct customer s,int n,struct item itm[])
{
    int i,j,p,q,r,w,t,u,v;
    float sum=0;
    printf("Name:%s\n",s.name);
    printf("Address:%s\n",s.adress);
    char temp[20];
    float price;
    for(i=0;i<40;i++)
    {
        printf("-");
    }
    
    //logic for bill

    for(j=0;j<n;j++)
    { 
        
    p=strcmp("sugar", itm[j].item_name);
    q=strcmp("bread", itm[j].item_name);
    r=strcmp("masala", itm[j].item_name);
    w=strcmp("butter", itm[j].item_name);
    t=strcmp("rice", itm[j].item_name);
    u=strcmp("chocolate", itm[j].item_name);
    v=strcmp("juice", itm[j].item_name);
    
    
    if(p==0)
        itm[j].price=100;
    else if(q==0)
        itm[j].price=50;
    else if(r==0)
        itm[j].price=20;
    else if(w==0)
        itm[j].price=90;
    else if(t==0)
        itm[j].price=150;
    else if(u==0)
        itm[j].price=30;
    else if(v==0)
          itm[j].price=50;
        
    
        printf("\n   ID%d  item name:%s   price:%d\n",j+1,itm[j].item_name,itm[j].price);
        sum=sum+itm[j].price;
      
    }
    
    for(i=0;i<40;i++)
    {
        printf("-");
    }
        printf("\n\t Total      =       %.2f only/-",sum);
}