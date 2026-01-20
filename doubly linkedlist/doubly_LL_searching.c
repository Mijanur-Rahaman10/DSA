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

void search()
{
    create();
    display();
    int data,count=0;
    printf("enter data to be search\n");
    scanf("%d",&data);
    temp=head;
    while(temp!=0)
    {
        count++;
        if(data==temp->data)
        {
            printf("data present at position :%d\n",count);
            break;
        }
        temp=temp->next;
    }
    printf("data not found\n");
    
}

int main()
{
    search();
    return 0;
}