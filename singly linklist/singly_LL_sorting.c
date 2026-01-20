#include<stdio.h>
#include<stdlib.h>
struct node
{
     int data;
     struct node *next;
};
struct node *temp,*ptr;

struct node* create(struct node*);
struct node* insert(struct node*,int);

struct node* create(struct node* head)
{
    int data,n,i;
    printf("enter the no of node\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter data\n");
        scanf("%d",&data);
        head=insert(head,data);
    }
    return head;
}

struct node* insert(struct node* head,int data)
{
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=0;
    if(head==0||data<head->data)
    {
        ptr->next=head;
        head=ptr;
    }
    else
    {
        temp=head;
        while(temp->next!=0 && temp->next->data<data)
        {
            temp=temp->next;
        }
        ptr->next=temp->next;
        temp->next=ptr;
    }
    return head;
}

void display(struct node* head)
{
    temp=head;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
}

int main()
{
    struct node* head=0;
    printf("enter the linked list\n");
    head=create(head);
    display(head);
}