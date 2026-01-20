#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *left,*right;
};

struct node* create()
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("enter data to be inserted \n\t or\npress(-1) for no node\n");
    int x;
    scanf("%d",&x);
    if(x==-1)
    {
        return 0;
    }
    newnode->data=x;
    printf("enter left child od %d\n",x);
    newnode->left=create();
    printf("enter right child of %d\n",x);
    newnode->right=create();
    return newnode;

}

int height(struct node *root)
{
    if(root==0)
    {
        return 0;
    }
    else
    {
        int left=height(root->left);
        int right=height(root->right);
        if(left>right)
        {
            return (left+1);
        }
        else
        {
            return (right+1);
        }
    }
}
void inorder(struct node *root)
{
    if(root==0)
    {
        return;
    }
    inorder(root->left);
    printf("%d\t",root->data);
    inorder(root->right);
}

int main()
{
    struct node *root=0;
    root=create();
    inorder(root);
    printf("\nheight of the tree =%d\n",height(root));
    return 0;
}