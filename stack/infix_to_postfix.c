#include<stdio.h>
#include<string.h>
//#include<math.h>
#define max 100
char stack[max];    //operator
char infix[max];    //input
char postfix[max];  //operand
int precidence(char);   //function to give priority
void infix_to_postfix();    //evaluation to postfix
int top=-1;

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
        printf("underflow\n");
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
    printf("enter infix expression\n");
    gets(infix);
    infix_to_postfix();
    printf("evaluate postfix expression:\n%s\n",postfix);
    return 0;
}

void infix_to_postfix()
{
    int i,j=0;
    char symbol,ch;
    for(i=0;i<strlen(infix);i++)
    {
        symbol=infix[i];
        switch(symbol)
        {
            case '(':
                        push(symbol);
                        break;
            case ')':
                    while((ch=pop())!='(')
                    {
                        postfix[j]=ch;
                        j++;
                    }
                    break;
            case '+':
            case '-':
            case '*':
            case '^':
            case '/':
                    while(top!=-1 && precidence(stack[top]>=precidence(symbol)))
                    {
                        postfix[j]=pop();
                        j++;
                    }
                    push(symbol);
                    break;
            default:
                    postfix[j]=symbol;
                    j++;
        }
    }
    while(top!=-1)
    {
        postfix[j++]=pop();
    }
    postfix[j]='\0';
}

int precidence(char ch)
{
    switch (ch)
    {
        case '^':
                return 3;
        case '*':
        case '/':
                return 2;
        case '+':
        case '-':
                return 1;
        default :
                return 0;
    }
}