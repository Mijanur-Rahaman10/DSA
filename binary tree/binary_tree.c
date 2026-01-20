#include<stdio.h>
#include<stdlib.h>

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

void inorder(struct node* root)
{
    if(root==0)
        return;
    inorder(root->left);
    printf("%d\t",root->data);
    inorder(root->right);
}

void preorder(struct node* root)
{
    if(root==0)
    {
        return ;
    }
    printf("%d\t",root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(struct node* root)
{
    if(root==0)
    {
        return ;
    }
    preorder(root->left);
    preorder(root->right);
    printf("%d\t",root->data);
}
int main()
{
    struct node *root=0;
    root=create();
    printf("\ninorder:\t");
    inorder(root);
    printf("\npreorder:\t");
    preorder(root);
    printf("\npostorder:\t");
    postorder(root);
    return 0;
}