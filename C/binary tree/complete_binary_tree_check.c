#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>         //not completed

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

int complete_tree(struct node *root,int i,int count)
{
    if(root==0)
    {
        return 1;
    }
    else if(i>=count)
    {
        return 0;
    }
    else
    {
        return (complete_tree(root->left,2*i+1,count) && complete_tree(root->right,2*i+2,count));
    }
}

int count(struct node *root)
{
    if(root==0)
    {
        return 0;
    }
    else if(root->left==0 && root->right==0)
    {
        return 1;
    }
    else{
        int left=count(root->left);
        int right=count(root->right);
        return (left+right+1);
    }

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
    int c=count(root);
    if(complete_tree(root,0,c))
    {
        printf("complete binary tree\n");
    }
    else
    {
        printf("not complete binary tree\n");
    }
    return 0;
}