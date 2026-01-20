#include<stdio.h>
#include<stdlib.h>                         //singly_linklist
struct node
{
    int data;
    struct node *next;
}*head,*temp;

void create()
{
    int n,i;
    printf("enter no of nodes\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        struct node *newnode;
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("enter data\n");
        scanf("%d",&newnode->data);
        newnode->next=0;
        if(head==0)
        {
            head=temp=newnode;
        }
        else
        {
            temp->next=newnode;
            temp=newnode;
        }
    }
}

void max()
{
    temp=head->next;;
    int max=head->data;
    while(temp!=0)
    {
        if(max<temp->data)
        {
            max=temp->data;
        }
        temp=temp->next;
    }
    printf("max=%d\n",max);       
}

void min()
{
    temp=head->next;
    int min=head->data;
    while(temp!=0)
    {
        if(min>temp->data)
        {
            min=temp->data;
        }
        temp=temp->next;
    }
    printf("min=%d\n",min);
}

void count()
{
    int count=0;
    temp=head;
    while(temp!=0)
    {
        count++;
        temp=temp->next;
    }
    printf("no of elements=%d\n",count);
}
int main()
{
    create();
    max();
    min();
    count();
    return 0;
}