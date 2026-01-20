#include<stdio.h>
#include<stdlib.h>

struct node{
    char data;
    struct node* left;
    struct node* right;
};

int search(char in[],int start,int end,int data);
struct node* create(char data)
{
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->left=0;
    newnode->right=0;
    return newnode;
}

void inorder(struct node* root)
{
    if(root==0)
    {
        return;
    }
    inorder(root->left);
    printf("%c\t",root->data);
    inorder(root->right);
}

struct node* construct(char post[],char in[],int start,int end,int *postindex)
{
    struct node* temp;
    int index;
    if(start>end || *postindex<0)
    {
        return NULL;
    }
     temp=create(post[*postindex]);
    (*postindex)--;
    if(start==end)
    {
        return temp;
    }
    index=search(in,start,end,temp->data);
    temp->left=construct(post,in,start,index-1,postindex);
    temp->right=construct(post,in,index+1,end,postindex);
    return temp;
}

int search(char in[],int start,int end,int data)
{
    int i;
    for(i=start;i<=end;i++)
    {
        if(in[i]==data)
        {
            return i;
        }
    }
    return(-1);
}

int main()
{
    struct node* root=0;
    int size;
    char post[]={'d','e','b','f','c','a'};
    char in[]={'d','b','e','a','f','c'};
    size=sizeof(in)/sizeof(in[0]);
    int postindex=size-1;
    root=construct(post,in,0,size-1,&postindex);
    printf("inorder:");
    inorder(root);
    return 0;
}