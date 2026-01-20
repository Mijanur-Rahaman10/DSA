#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
}*tail=0,*newnode;

void create()
{
    int n,i;
    printf("enter no of nodes\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("enter data\n");
        scanf("%d",&newnode->data);
        newnode->next=0;
        if(tail==0)
        {
            tail=newnode;
            tail->next=newnode;
        }
        else
        {
            newnode->next=tail->next;
            tail->next=newnode;
            tail=tail->next;
        }
    }
}void reverse()
{
    struct node* prev,*current,*next,*temp;
    prev=tail;
    current=tail->next;
    next=0;
    temp=tail->next;
    while(current!=temp)
    {
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    tail=current;
}
void display()
{
    struct node *temp;
    temp=tail->next;
    do
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    while(temp!=tail->next);
    printf("%d\n",temp->data);
}
int main()
{
    create();
    display();
    reverse();
    display();
   // display();
}