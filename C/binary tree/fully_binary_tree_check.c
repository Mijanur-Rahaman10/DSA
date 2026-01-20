#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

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

bool full_check(struct node *root)
{
    if(root==0)
    {
        return true;
    }
    if(root->left==0 && root->right==0)
    {
        return true;
    }
    if(root->left!=0 && root->right!=0)
    {
        return ((full_check(root->left)) && full_check(root->right));
    }
    return false;
}

void inorder(struct node *root)
{
    if(root==0)
    {
        return ;
    }
    inorder(root->left);
    printf("%d\t",root->data);
    inorder(root->right);
}
int main()
{
    int p;
    struct node *root=0;
    root=create();
    inorder(root);
    printf("\n");
    //p=full_check(root);
    if(full_check(root))
    {
        printf("fully binary tree\n");
    }
    else
    {
        printf("not fully binary tree\n");
    }
    return 0;
}