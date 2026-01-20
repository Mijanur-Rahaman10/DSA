#include<stdio.h>
#include<stdlib.h>
struct node
{
     int data;
     struct node *next;
};
struct node *tail=NULL,*temp,*ptr,*prev,*new;
void create()
{
    int n;
    printf("enter size\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        ptr=(struct node*)malloc(sizeof(struct node));
        printf("enter data\n");
        scanf("%d",&ptr->data);
        ptr->next=NULL;
        if(tail==NULL)
        {
            tail=ptr;
            tail->next=ptr;
        }
        else
        {
            ptr->next=tail->next;
            tail->next=ptr;
        }
        tail=tail->next;
    }
}
void display()
{
    temp=tail->next;
    do
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    while(temp!=tail->next);
    printf("\n");
}

void min()
{
    create();
    display();
    temp=tail->next;
    int min=temp->data;
    temp=temp->next;
    while(temp!=tail->next)
    {
        if(min>temp->data)
        {
            min=temp->data;
        }
            temp=temp->next;
    }
    printf("min=%d\n",min);
}

int main()
{
    min();
    return 0;
}