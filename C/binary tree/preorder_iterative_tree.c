#include<stdio.h>
#include<stdlib.h>
#define max 100
struct node* stack[max];
int top=-1;

struct node
{
    int data;
    struct node *left,*right;
};

struct node* create()
{
    int x;
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("1.enter data to be inserted\n\tor\n2.press (-1) for no node\n");
    scanf("%d",&x);
    if(x==-1)
    {
        return 0;
    }
    newnode->data=x;
    //newnode->left=0;
    //newnode->right=0;
    printf("enter left child of %d\n",x);
   // scanf("%d",&x);
    newnode->left=create();
    printf("enter right child of %d\n",x);
   // scanf("%d",&x);
    newnode->right=create();
    return newnode;
}
void push(struct node* data)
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

struct node* pop()
{
    struct node* temp;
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

void preorder(struct node *root)
{
    struct node *temp=root;
    while(temp!=0)
    {
        printf("%d\t",temp->data);
        push(temp);
        temp=temp->left;
    }
    while(top!=-1)
    {
        temp=pop();
        temp=temp->right;
        while(temp!=0)
        {
            printf("%d\t",temp->data);
            push(temp);
            temp=temp->left;
        }
    }
}

void main()
{
    struct node *root=0;
    root=create();
    preorder(root);
}