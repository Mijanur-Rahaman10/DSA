#include<stdio.h>
#include<stdlib.h>
#define max 20
struct node
{
    int data;
    struct node* left,*right;
};

struct node* stack[max];
int top=-1;

void push(struct node *root)
{
    if(top==max-1)
    {
        printf("overflow\n");
    }
    else
    {
        top++;
        stack[top]=root;
    }
}
struct node* pop()
{
    if(top==-1)
    {
        printf("underflow\n");
    }
    else
    {
        struct node* temp=stack[top];
        top--;
        return temp;
    }

}
struct node* create()
{
    int x;
    struct node *newnode=(struct node*)malloc(sizeof(struct node));
    printf("enter data or(-1) for no data\n");
    scanf("%d",&x);
    if(x==-1)
        return 0;
    newnode->data=x;
    newnode->left=0;
    newnode->right=0;
    printf("enter left child of %d\n",x);
    newnode->left=create();
    printf("enter right child of %d\n",x);
    newnode->right=create();
    return newnode;
}
void preorder(struct node* root)
{
    if(root==0)
    {
        return;
    }
    else
    {
        printf("%d\t",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
int isempty()
{
    if(top==-1)
    {
        return 1;
    }
    return 0;
}

void nonrec_pre(struct node* root)
{
    struct node* ptr;
    ptr=root;
    push(ptr);
    while(!isempty)
    {
        ptr=pop();
        printf("%d\t",ptr->data);
        if(ptr->left!=0)
        {
            push(ptr->left);
        }
        if(ptr->right!=0)
        {
            push(ptr->right);
        }
    }
}

void nonrec_in(struct node* root)
{
    struct node* ptr=root;
    //push(ptr);
    while(1)
    {
        while(ptr->left!=0)
        {
            push(ptr);
            ptr=ptr->left;
        }
        while(ptr->right==0)
        {
            printf("%d\t",ptr->data);
            if(isempty())
            {
                return;
            }
            ptr=pop();
        }
        printf("%d\t",ptr->data);
        ptr=ptr->right;
    }
}

int full(struct node* root)
{
    if(root==0)
        return 1;
    else if(root->right==0 && root->left==0)
        return 1;
    else if(root->left!=0 && root->right!=0)
    {
        return(full(root->left)&&full(root->right));
    }
    return 0;
}

int count(struct node* root)
{
    if(root==0)
    {
        return 0;
    }
    if(root->left==0 && root->right==0)
        return 1;
    else
    {
        int left=count(root->left);
        int right=count(root->right);
        return(left+right+1);
    }
}

int complete(struct node* root,int index,int count)
{
    if(root==0)
        return 1;
    else if(index>=count)
        return 0;
    else
    {
        return(complete(root->left,2*index+1,count) && complete(root->right,2*index+2,count));
    }
}

void nonrec_post(struct node* root)
{
    struct node *ptr,*temp;
    ptr=root;
    temp=root;
    while(1)
    {
        while(ptr->left!=0)
        {
            push(ptr);
            ptr=ptr->left;
        }
        while(ptr->right==0 || temp==ptr->right)
        {
            temp=ptr;
            printf("%d\t',ptr->data");
            if(isempty())
            {
                return;
            }
            ptr=pop();
        }
        push(ptr);
        ptr=ptr->right;
    }

}

int main()
{
    struct node* root=0;
    root=create();
    preorder(root);
    int n=count(root);

    if(full(root))
    {
        printf("\nfull binary tree\n");
    }
    else
    {
        printf("not full binary tree\n");
    }
    if(complete(root,0,n))
    {
        printf("complete binary tree\n");
    }
    else
    {
        printf("not complete binary tree\n");
    }

    return 0;
}