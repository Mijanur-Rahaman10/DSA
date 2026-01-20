#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *prev;
    struct node *next;
};
struct node *temp,*ptr;
struct node* create(struct node*,struct node*);
struct node* insert(struct node*,struct node*,int);
void display(struct node*);
struct node* create(struct node* head,struct node* tail)
{
    int n,i=0,data;
    printf("enter n of nodes\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter data\n");
        scanf("%d",&data);
        head=insert(head,tail,data);
    }
    return(head);
}

struct node* insert(struct node* head,struct node* tail,int data)
{
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->next=0;
    ptr->prev=0;
    ptr->data=data;
    if(head==0||data<head->data)
    {
        ptr->next=head;
        ptr->prev=head;
        head=ptr;
        tail=ptr->next;
        //tail->prev=head;
    }
    else
    {
        temp=head;
        while(temp->next!=0 && temp->next->data<data)
        {
            temp=temp->next;
        }
        temp->next=ptr;
        ptr->prev=tail;
        tail=ptr;
    }
    return(head);
}

void display(struct node* head)
{
    temp=head;
   // printf("data=%d\n",head->prev);
    while(temp!=0)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

int main()
{
    struct node *head=0,*tail=0;
    head=create(head,tail);
    display(head);
}