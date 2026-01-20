#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* next;
}*top=0;

void push(int data)
{
    struct node *ptr;
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=0;
    if(top==0)
    {
        top=ptr;
    }
    else
    {
        ptr->next=top;
        top=ptr;
    }
}


void pop()
{
    struct node *temp;
    temp=top;
    if(top==0)
    {
        printf("empty\n");
    }
    else
    {
        printf("deleted data=%d\n",top->data);
        top=top->next;
        free(temp);
    }
}

void peak()
{
    printf("peak element=%d\n",top->data);
}

void display()
{
    struct node *temp;
    temp=top;
    while(temp!=0)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

void search(int data)
{
    struct node* temp;
    temp=top;
    while(temp!=0)
    {
        if(temp->data==data)
        {
            printf("data found\n");
            return;
        }
        temp=temp->next;
    }
    printf("data not found\n");
}

int main()
{
    push(2);
    push(3);
    push(9);
    pop();
    display();
    peak();
    search(3);
}