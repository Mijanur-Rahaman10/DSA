#include<stdio.h>
#include<stdlib.h>
struct node
{
     int data;
     struct node *next;
};
struct node *tail=NULL,*temp,*ptr,*prev,*current,*next;
void create()
{
    int n;
    printf("enter size\n");
    scanf("%d",&n);
                                                                            //not complted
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
            tail=tail->next;
        }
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
    printf("%d\n",temp->data);
}

void reverse()
{
    prev=tail;
    current=tail->next;
    next=0;
    struct node* temp=tail->next;
    while(current!=temp)
    {
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    tail=current;
    display();
      
}

int main()
{
    create();
    display();
    reverse();
   // display();
}