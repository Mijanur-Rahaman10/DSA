#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define max 20
int top=-1;
char stack[max];
void push(char data)
{
    if(top==max-1)
    {
        printf("overflow\n");
        return;
    }
    else
    {
        top++;
        stack[top]=data;
    }
}
char pop()
{
    if(top==-1)
    {
        printf("underflow\n");
        exit;
    }
    else
    {
        char temp;
        temp=stack[top];
        top--;
        return temp;
    }
}

void display()
{
    int temp=top;
    while(temp!=-1)
    {
        printf("%c",stack[temp]);
        temp--;
    }
}
int main()
{
    char str[20];
    int i;
    printf("enter the string:\n");
    gets(str);
    for(i=0;i<strlen(str);i++)
    {
        push(str[i]);
    }
    for(i=0;i<strlen(str);i++)
    {
        str[i]=pop();
    }
    printf("reversed string:\n");
    puts(str);
}