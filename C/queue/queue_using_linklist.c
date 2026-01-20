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
    }
    else
    {
        rear->next=newnode;
        rear=newnode;
    }
}

void display()
{
    struct node *temp;
    temp=front;
    while(temp!=0)
    {
        printf("element:%d\t",temp->data);
        temp=temp->next;
    }
}

void dequeue()
{
    struct node *temp;
    temp=front;
    if(front==0&&rear==0)
    {
        printf("underflow\n");
    }
    else
    {
        front=front->next;
        free(temp);
    }
}

int main()
{
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);
    dequeue();
    display();
}