#include<stdio.h>
#define max 5
int queue[max];
int front=-1;
int rare=-1;
 void enqueue(int x)
 {
    if((rare+1)%max==front)
    {
        printf("over flow\n");
    }
    else if(rare==-1 && front==-1)
    {
        rare=front=0;
        queue[rare]=x;
    }
    else
    {
        rare=(rare+1)%max;
        queue[rare]=x;
    }
 }

 void dequeue()
 {
    if(front==-1 && rare==-1)
    {
        printf("empty\n");
    }
    else if(rare==front)
    {
        rare=front=-1;
    }
    else
    {
        front=(front+1)%max;
    }
 }
 void display()
 {
    int i=front;
    do
    {
        printf("element:%d\t",queue[i]);
        i=(i+1)%max;
    }
    while(i!=rare);
    printf("rear:%d\t",queue[rare]);
    printf("\n");
 }

 int main()
 {
    enqueue(3);
    enqueue(5);
    enqueue(5);
    enqueue(7);
    //display();
    dequeue();
    dequeue();
    display();
 }