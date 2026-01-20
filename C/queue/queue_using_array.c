#include<stdio.h>
#define max 5
int queue[max];
int front=-1;
int rear=-1;
void enqueue(int x)
{
    if(rear==max-1)
    {
        printf("over flow\n");
    }
    else if(front==-1 && rear==-1)
    {
        front=rear=0;
        queue[rear]=x;
    }
    else
    {
        rear++;
        queue[rear]=x;
    }
}

void dequeue()
{
    if(front==-1 && rear==-1)
    {
        printf("underflow\n");
    }
    else if(front==rear)
    {
        printf("%d\n",queue[front]);                //first in first out
        front=rear=-1;
    }
    else
    {
        printf("%d\n",queue[front]);
        front++;
    }
}
void display()
{
    for(int i=front;i<=rear;i++)
    {
        printf("element %d:%d\t",i,queue[i]);
    }
    printf("\n");
}
int main()
{
    enqueue(5);
    enqueue(3);
    enqueue(8);
    dequeue();
    //dequeue();
    display();
}