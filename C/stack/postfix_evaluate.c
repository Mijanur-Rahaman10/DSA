#include<stdio.h>
#include<string.h>
#include<math.h>
#define max 100
char stack[max];
char postfix[max];
int top=-1;
int postfix_to_infix();
//int precidence(char);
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

char pop()
{
    if(top==-1)
    {
        printf("underfflow\n");
        return 0;
    }
    else
    {
        char temp;
        temp=stack[top];
        top--;
        return temp;
    }
}

int main()
{
    printf("enter postfix expression\n");
    gets(postfix);
    int result=postfix_to_infix();
    printf("evaluate infix expression:\n%d\n",result);
    return 0;
}

int postfix_to_infix()
{
    int i,j=0;
    char ch,symbol;
    for(i=0;i<strlen(postfix);i++)
    {
        symbol=postfix[i];
        if(symbol>='0' && symbol<='9')
        {
            push(symbol-'0');
        }
        else
        {
            int a,b;
            a=pop();
            b=pop();
            switch(symbol)
            {
                case '+':
                        push(b+a);
                        break;
                case '-':
                        push(b-a);
                        break;
                case '/':
                        push(b/a);
                        break;
                case '*':
                        push(b*a);
                        break;
                case '^':     
                        push(b^a);
                        break;
            }
        }
    }
        return pop();
}

/*int precidence(char ch)
{
    switch (ch)
    {
        case '^':
                return 3;
        case '/':
        case '*':
                return 2;
        case '+':
        case '-':
                return 1;
        default:
                return 0;
    }
}*/