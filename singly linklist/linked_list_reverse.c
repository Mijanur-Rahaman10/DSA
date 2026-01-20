#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head=NULL,*temp,*ptr;
void reverse();
void display();
void linked_list()
{
    int size,data;
    printf("enter size\n");
    scanf("%d",&size);
    for(int i=0;i<size;i++)
    {
        ptr=(struct node*)malloc(sizeof(struct node));
        printf("enter data\n");
        scanf("%d",&ptr->data);
        ptr->next=NULL;
        if(head==NULL)
        {
            head=temp=ptr;
        }
        else
        {
            temp->next=ptr;
            temp=ptr;
        }
    }
}
int main()
{
    reverse();
    return 0;
}
void reverse()
{
    linked_list();
    struct node *prev,*next,*current;
    prev=NULL;
    next=NULL;
    current=head;
    while(current!=NULL)
    {
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    head=prev;

    temp=head;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
}