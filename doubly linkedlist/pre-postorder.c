#include<stdio.h>
#include<stdlib.h>
struct node{
    char data;
    struct node *left,*right;
};
int search(char in[],char data,int start,int end);
struct node* create(char data)
{
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->left=0;
    newnode->right=0;
    return newnode;
}
struct node* construct(char post[],char in[],int start,int end,int* postindex)
{
    struct node* temp;
    if(start>end  || *postindex<0)
        return 0;
    temp=create(post[*postindex]);
    (*postindex)--;
    if(start==end)
        return temp;
    int index=search(in,temp->data,start,end);
    temp->left=construct(post,in,start,index-1,postindex);
    temp->right=construct(post,in,index+1,end,postindex);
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
    return -1;
}
void postorder(struct node* root)
{
    if(root==0)
        return;
    postorder(root->left);
    postorder(root->right);
    printf("%c\t",root->data);
}
void inorder(struct node* root)
{
    if(root==0)
        return;
    inorder(root->left);
    printf("%c\t",root->data);
    inorder(root->right);
}
int main()
{
    struct node *root=0;
    int postindex;
    char post[]={'d','e','b','f','c','a'};
    char in[]={'d','b','e','a','f','c'};
    int length=sizeof(post)/sizeof(post[0]);
    postindex=length-1;
    root=construct(post,in,0,length-1,&postindex);
    postorder(root);
    printf("\ninorder:\n");
    inorder(root);
    return 0;
}