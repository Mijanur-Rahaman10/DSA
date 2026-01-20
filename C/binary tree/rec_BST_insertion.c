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

struct node* rec_bst_insert(struct node* root,int data)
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

struct node* del_bst(struct node* root,int key)
{
    struct node* par,*ptr;
    ptr=root;
    par=0;
    while(ptr!=0)
    {
        if(ptr->data==key)
        {
            break;
        }
        par=ptr;
        if(key>ptr->data)
        {
            ptr=ptr->right;
        }
        else if(key<ptr->data)
        {
            ptr=ptr->left;
        }

    }
    if(ptr->right==0 && ptr->left==0)
    {
        root=case1(root,ptr,par);
    }
    if(ptr->right!=0 || ptr->left!=0)
    {
        case2(root,ptr,par);
    }
    else{
        case3(root,ptr,par);
    }
    return root;
}
struct node *case1(struct node* root,struct node* ptr,struct node* par)
{
    if(par==0)
    {
        root=0;
    }
    else if(ptr=par->left)
    {
        par->left=0;
    }
    else
    {
        par->right=0;
    }
    free(ptr);
    return root;
}

struct node* case2(struct node* root,struct node* ptr,struct node* par)
{
    struct node* child;
    if(ptr->left!=0)
    {
        child=ptr->left;
    }
    else
    {
        child=ptr->right;
    }
    if(par==0)
    {
        root=0;
    }
    else if(par->left==ptr)
    {
        par->left=child;
    }
    else
    {
        par->right=child;
    }
    free(ptr);
    return root;
}

struct node* case3(struct node* root,struct node* ptr,struct node* par)
{
    struct node* successor=ptr->right,*par1=0;
    while(successor->left!=0)
    {
        par1=successor;
        successor=successor->left;
    }
    if(par1==0)
    {
        root=0;
    }
    else if(par->left==successor)
    {
        par->left=0;
    }
    else
    {
        par->right=0;
    }
    free(successor);
    return root;

}
int main()
{
    struct node* root=0;
    root=rec_bst(root,6);
    root=rec_bst(root,3);
    root=rec_bst(root,8);
    //root=rec_bst(root,6);
    inorder(root);
    return 0;
}