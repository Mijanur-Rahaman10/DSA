#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* left,*right;
};

struct node* create(int data)
{
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->left=0;
    newnode->right=0;
    return newnode;
}

struct node* rec_bst(struct node* root,int data)
{
    if(root==0)
        root=create(data);
    else if(data<root->data)
    {
        root->left=rec_bst(root->left,data);
    }
    else if(data>root->data)
    {
        root->right=rec_bst(root->right,data);
    }
    else
    {
        printf("duplicate data\n");
    }
    return root;
}

void inorder(struct node* root)
{
    if(root==0)
        return;
    inorder(root->left);
    printf("%d\t",root->data);
    inorder(root->right);
}

struct node* search(struct node* root,int data)
{
    if(root==0)
    {
        return 0;
    }
    while(root!=0)
    {
        if(root->data>data)
        {
            root=root->left;
        }
        else if(root->data<data)
        {
            root=root->right;
        }
        else
            return root;
    }
}

struct node* rec_search(struct node* root,int data)
{
    if(root==0)
    {
        return 0;
    }
    else if(data>root->data)
    {
        return (rec_search(root->right,data));
    }
    else if(data>root->data)
    {
        return(rec_search(root->left,data));
    }
    else
    {
        return root;
    }
}

int main()
{
    int data;
    struct node* root=0;
    root=rec_bst(root,6);
    root=rec_bst(root,3);
    root=rec_bst(root,8);
    root=rec_bst(root,9);
    root=rec_bst(root,5);
    root=rec_bst(root,2);
    //root=rec_bst(root,6);
    inorder(root);
    printf("\nenter data to be searched\n");
    scanf("%d",&data);
    struct node* temp=rec_search(root,data);
    if(temp==0)
    {
        printf("data not present\n");
    }
    else
    {
        printf("%d data present in bst\n");
    }
    return 0;
}