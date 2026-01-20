#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* left,*right;
};


struct node* del_bst(struct node* root,int key);
struct node *case1(struct node* root,struct node* ptr,struct node* par);
struct node* case2(struct node* root,struct node* ptr,struct node* par);
struct node* case3(struct node* root,struct node* ptr);



struct node* create(int data)
{
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->left=0;
    newnode->right=0;
    return newnode;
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
    else if(ptr->right!=0 && ptr->left!=0)
    {
        root=case3(root,ptr);
    }
    else
    {
        root=case2(root,ptr,par);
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

struct node* case3(struct node* root,struct node* ptr)
{
    struct node* successor=ptr->right,*par1;
    while(successor->left!=0)
    {
        par1=successor;
        successor=successor->left;
    }
    printf("%d\n",successor->data);
    ptr->data=successor->data;
    par1->left=0;
    free(successor);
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
int main()
{
    int key;
    struct node* root;
    root=create(67);
    root->left=create(34);
    root->right=create(80);
    root->left->left=create(10);
    root->left->right=create(55);
    root->left->right->left=create(45);
    root->left->right->right=create(60);
    root->left->right->right->left=create(58);
    inorder(root);
    printf("\nenter key to delete\n");
    scanf("%d",&key);
    root=del_bst(root,key);
    inorder(root);
    return 0;
}