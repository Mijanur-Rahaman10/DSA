#include<stdio.h>
#include<stdlib.h>
#define max 100;
struct node
{
    int data;
    struct node *next;
};
//struct node *top=0;

void push(struct node **top,int data)
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=0;
    if(*top==0)
    {
        *top=newnode;
    }
    else
    {
        newnode->next=*top;
        *top=newnode;
    }
}

int pop(struct node **top)
{
    if(*top==0)
    {
        printf("underflow\n");
    }
    else
    {
        struct node *temp=*top;
        int value=temp->data;
        *top=(*top)->next;
        free(temp);
        return value;
    }
}
void display(struct node **top)
{
    struct node *temp;
    temp=*top;
    while(temp!=0)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
int main()
{
    struct node *top=0,*top1=0,*top2=0;
    //printf("enter original stack:\n:");
    push(&top,2);
    push(&top,3);
    push(&top,4);
    display(&top);
    while(top!=0)
    {
        int temp=pop(&top);
        push(&top1,temp);
    }
    while(top1!=0)
    {
        int temp1=pop(&top1);
        push(&top2,temp1);
    }
    while(top2!=0)
    {
        int temp3=pop(&top2);
        push(&top,temp3);
    }
    printf("reverse:\n");
    display(&top);
return 0;
}