#include<stdio.h>
#define max 100
#define new 100
int stack[max];
int stack1[new];
int top=-1;
int top1=-1;

void push(int data,int stack[])
{
    if(top==max-1)
    {
        printf("overflow\n");
    }
    else
    {
        top++;
        stack[top]=data;
    }
}

int pop()
{
    int temp;
    if(top==-1)
    {
        printf("underflow\n");
    }
    else
    {
        temp=stack[top];
        top--;
        return temp;
    }
}
void display(int stack[])
{
    for(int i=top;i>=0;i--)
    {
        printf("%d\t",stack[i]);
    }
    printf("\n");
}
int main()
{
    push(3,stack);
    push(4,stack);
    push(5,stack);
    display(stack);
    //printf("%d\n",top);
    int temp=pop();
    int temp1=pop();
    int temp2=pop();
    push(temp,stack1);
    push(temp1,stack1);
    push(temp2,stack1);
    display(stack1);
    return 0;
}