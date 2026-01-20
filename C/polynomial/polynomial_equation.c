#include<stdio.h>
#include<stdlib.h>
struct node
{
     int expo,coef;
     struct node *next;
};
struct node *temp,*ptr;

struct node* create(struct node*);
struct node* insert(struct node*,int,int);

struct node* create(struct node* head)
{
    int coef,expo,n,i=0;
    printf("enter the no of node\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter coefficient\n");
        scanf("%d",&coef);
        printf("enter exponent\n");
        scanf("%d",&expo);
        head=insert(head,coef,expo);
    }
    return head;
}

struct node* insert(struct node* head,int coef,int expo)
{
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->coef=coef;
    ptr->expo=expo;
    if(head==0||expo>head->expo)
    {
        ptr->next=head;
        head=ptr;
    }
    else
    {
        temp=head;
        while(temp->next!=0 && temp->next->expo>expo)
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
        printf("(%dx^%d)",temp->coef,temp->expo);
        if(temp->next!=0)
        {
            printf("+");
        }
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