#include<stdio.h>
#define max 100
int stack[max];
int top=-1;

void push(int data)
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

void pop()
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
    }
}

void peak()
{
    printf("peak element:%d\n",stack[top]);
}

void search(int data)
{
    for(int i= top;i>=0;i--)
    {
        if(data==stack[i])
        {
            printf("data found\n");
            return;
        }
    }
    printf("data not found\n");

}
void display()
{
    for(int i=top;i>=0;i--)
    {
        printf("%d\n",stack[i]);
    }
}
int main()
{
    push(3);
    push(4);
    push(5);
    display();
   pop();
   display();
   peak();
    search(5);
    return 0;
}