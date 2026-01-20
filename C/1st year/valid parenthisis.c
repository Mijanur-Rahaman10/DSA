#include<stdio.h>
#include<string.h>
#define max 30
char stack[max];
int top=-1;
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
        return 0;
    }
    else
    {
        int temp=stack[top];
        top--;
        return temp;
    }
}
int compare(char a,char b)
{
    if(a=='[' && b==']')
    {
        return 1;
    }
    if(a=='('  && b==')')
    {
        return 1;
    }
    if(a=='{'  && b=='}')
    {
        return 1;
    }
    return 0;
}

int check(char str[])
{
    int i;
    char temp;
    for(i=0;i<strlen(str);i++)
    {
        if(str[i]=='('||str[i]=='{'||str[i]=='[')
        {
            push(str[i]);
        }
        if(str[i]==')'||str[i]=='}'||str[i]==']')
        {
            if (top==-1)
            {
                printf("right parenthisis more than left parenthisis\n");
                return 0;
            }
            else
            {
                temp=pop();
                if(!compare(temp,str[i]))
                {
                    printf("mismathed parenthisis are:");
                    printf("%c %c\n",temp,str[i]);
                    return 0;
                }
            }
        }
    }
    if(top==-1)
    {
        printf("balanced parenthisis\n");
        return 1;
    }
    else
    {
        printf("left is more than right\n");
        return 0;
    }
}

int main()
{
    char str[20];
    printf("enter expression\n");
    gets(str);
    int valid=check(str);
    if(valid==1)
    {
        printf("valid parenthisis\n");
    }
    else
    {
        printf("not valid\n");
    }
    return 0;
}