#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *prev;
    struct node *next;
};
struct node *head=0,*tail=0,*temp,*ptr;
void create()
{
    int n,i=0;
    printf("enter n of nodes\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        ptr=(struct node*)malloc(sizeof(struct node));
        printf("enter data\n");
        scanf("%d",&ptr->data);
        ptr->next=0;
        ptr->prev=0;
        if(head==0)
        {
            head=tail=ptr;
        }
        else
        {
            tail->next=ptr;
            ptr->prev=tail;
            tail=ptr;

        }
    }
}

void display()
{
    temp=head;
    while(temp!=0)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

void count()
{
        create();
        display();
        int count=0;
        temp=head;
        while(temp!=0)
        {
                count++;
                temp=temp->next;
        }
        printf("no of elements present is:%d",count);
}

int main()
{
        count();
        return 0;
}