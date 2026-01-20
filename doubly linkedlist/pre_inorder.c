#include<stdio.h>
#include<stdlib.h>
struct node
{
    char data;
    struct node* left,*right;
};
int search(char in[],char data,int start,int end);

struct node* create(char data)
{
    struct node* newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->left=0;
    newnode->right=0;
    return newnode;
}
struct node* construct(char pre[],char in[],int start,int end)
{
    static int preindex=0;
    int index;
    struct node* temp;
    if(start>end)
        return 0;
    temp=create(pre[preindex]);
    preindex++;
    if(start==end)
        return temp;
    index=search(in,temp->data,start,end);
    temp->left=construct(pre,in,start,index-1);
    temp->right=construct(pre,in,index+1,end);
    return temp;
}
int search(char in[],char data,int start,int end)
{
    int i;
    for(i=start;i<=end;i++)
    {
        if(in[i]==data)
            return i;
    }
}
void preorder(struct node* root)
{
    if(root==0)
        return;
    printf("%c\t",root->data);
    preorder(root->left);
    preorder(root->right);
}
int main()
{
    struct node* root=0;
    char pre[]={'a','b','d','e','c','f'};
    char in[]={'d','b','e','a','f','c'};
    int length=sizeof(pre)/sizeof(pre[0]);
    root=construct(pre,in,0,length-1);
    preorder(root);
    return 0;
}