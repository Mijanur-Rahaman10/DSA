#include<stdio.h>
#include<string.h>
#define max 20
char stack[max];
int top=-1;
char infix[20];
char postfix[20];
int precidence(char);
void push(char ch)
{
    if(top==max-1)
    {
        printf("overflow\n");
    }
    else
    {
        top++;
        stack[top]=ch;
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

void in_post()
{
    int i,j=0;
    char symbol,ch;
    for(i=0;i<strlen(infix);i++)
    {
        symbol=infix[i];
        switch(symbol)
        {
            case '(':push(symbol);
                    break;
            case ')':while((ch=pop())!='(')
                       {
                            postfix[j]=ch;
                            j++;
                       }
                       break;
            case '^':
            case '*':
            case '/':
            case '+':
            case '-':
                    while(top!=-1 && (precidence(stack[top]>=precidence(symbol))))
                    {
                        postfix[j]=pop();
                        j++;
                    }
                    push(symbol);
                    break;
            default:
                    postfix[j++]=symbol;
        }
    }
        while(top!=-1)
        {
            postfix[j]=pop();
            j++;
        }
        postfix[j]='\0';
    

}


int precidence(char symbol)
{
    switch(symbol)
    {
        case '^':return 3;
        case '*':
        case '/':return 2;
        case '+':
        case '-':return 1;
        default: return 0;
    }
}


int main()
{
    printf("enter infix expression\n");
    gets(infix);
    in_post();
    printf("postfix:%s\n",postfix);
    return 0;
}