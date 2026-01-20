#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    int prio;
    struct node *next;
} *front=0;

void insert(int data,int prio)
{
    struct node *newnode;
    newnode=(struct node*)malloc (sizeof(struct node));
    newnode->data=data;
    newnode->prio=prio;
    newnode->next=0;
    if(front==0 || prio<front->prio)
    {
        newnode->next=front;
        front=newnode;
    }
    else
    {
        struct node *temp;
        temp=front;
        while(temp->next!=0 && temp->next->prio<=prio)
        {
            temp=temp->next;
        }
        newnode->next=temp->next;
        temp->next=newnode;
    }
}

int dequeue()
{
    struct node *temp;
    int data;
    if(front==0)
    {
        printf("underflow\n");
        exit(1);
    } 
    else
    {
        temp=front;
        data=temp->data;
        front=front->next;
        free(temp);
    }
    return data;
}

void display()
{
    struct node *temp=front;
    printf("queue:\n");
    while(temp!=0)
    {
        printf("%d : %d ::\n",temp->prio,temp->data);
        temp=temp->next;
    }
}

int main()
{
    int choice,data,prio;
    while(1)
    {
        printf("1.insert\n");
        printf("2.delete\n");
        printf("3.display\n");
        printf("4.exit\n");
        printf("enter your choice\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            {
               printf("enter data and priority\n");
               scanf("%d",&data);
               scanf("%d",&prio);
               insert(data,prio);
               break;
            }
            case 2:
            {
                printf("deleted item is %d\n",dequeue());
                break;
            }
            case 3:
            {
                display();
                break;
            }
            case 4:
            {
                exit(1);
            }
            default:
            {
                printf("wrong choice\n");
            }
        }
    }
    return 0;
}