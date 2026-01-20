#include<stdio.h>
#include<string.h>
#define max 100
int stack[max];
int stack1[max];
int top=-1;
int top1=-1;


void push1(char data)
{
    if(top1==max-1)
    {
        printf("overflow\n");
    }
    else
    {
        top1++;
        stack1[top1]=data;
        printf("%c\n",stack1[top]);
    }
}

void push(char data)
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
    char temp;
    if(top==-1)
    {
        printf("underflow\n");
    }
    else
    {
        temp=stack[top];
        top--;
        printf("%c\n",temp);
    }
    return temp;
}


void display1()
{
    for(int i=top1;i>=0;i--)
    {
        printf("%c",stack[i]);
    }
}

void display()                                                              //0.m 1.i 2.j 3.a
{
    for(int i=top;i>=0;i--)
    {
        printf("%c",stack[i]);
    }
}
int main()
{
    int n,i;
    char ch;
    char string[10];
    printf("enter size\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%c",&string[i]);
    }
    string[i]='\0';
     for(i=0;i<n;i++)
    {
        push(string[i]);
    }
    display();
    
    for(i=0;i<n;i++)
    {
        //printf("%c",ch);
        //char temp=string[i];
        char temp=pop();
        push1(temp);
    }
    //push('\0');
    display1();
    return 0;
}