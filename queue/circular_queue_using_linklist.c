#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *front=0,*rear=0;
void enqueue(int x)
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=x;
    newnode->next=0;
    if(front==0 && rear==0)
    {
        front=rear=newnode;
        newnode->next=rear;
    }
    else
    {
        newnode->next=front;
        rear->next=newnode;
        rear=newnode;
    }
}

void dequeue()
{
    struct node *temp;
    temp=front;
    if(rear==0 && front==0)
    {
        printf("empty\n");
    }
    else if(rear==front)
    {
        rear=front=0;
    }
    else
    {
        front=front->next;
        rear->next=front;
        free(temp);
    }
}
void display()
{
    struct node *temp;
    temp=front;
    do
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    while(temp!=front);
}

int main()
{
    enqueue(2);
    enqueue(4);
    enqueue(0);
    dequeue();
    display();
}