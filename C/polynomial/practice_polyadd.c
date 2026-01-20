#include<stdio.h>
#include<stdlib.h>
struct node
{
    int coef,exp;
    struct node *next;
};

struct node *insert(struct node *head,int coef,int exp);
struct node *create(struct node *head);
void poly_add(struct node *head,struct node *head1);
void poly_multi(struct node *head,struct node *head1);

struct node *create(struct node *head)
{
    int n,i,coef,exp;
    printf("enter no of nodes\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter coef\n");
        scanf("%d",&coef);
        printf("enter exp\n");
        scanf("%d",&exp);
        head=insert(head,coef,exp);
    }
    return head;
}

struct node *insert(struct node *head,int coef,int exp)
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->coef=coef;
    newnode->exp=exp;
    if(head==0 || exp>head->exp)
    {
        newnode->next=head;
        head=newnode;
    }
    else
    {
        struct node *temp;
        temp=head;
        while(temp->next!=0  && exp<temp->next->exp)
        {
            temp=temp->next;
        }
        newnode->next=temp->next;
        temp->next=newnode;
    }
    return head;
}

void poly_multi(struct node *head,struct node *head1)
{
    struct node *head4=0,*temp1,*temp2;
    temp1=head;
    //temp2=head1;
    while(temp1!=0)
    {
        temp2=head1;
        while(temp2!=0)
        {
            int coef=temp1->coef*temp2->coef;
            int exp=temp1->exp+temp2->exp;
            head4=insert(head4,coef,exp);
            temp2=temp2->next;
        }
        temp1=temp1->next;
    }
    printf("multiply\n");
    display(head4);
}

void display(struct node *head)
{
    struct node *temp=head;
    while(temp!=0)
    {
        printf("%dx^%d",temp->coef,temp->exp);
        if(temp->next!=0)
        {
            printf("+");
        }
        temp=temp->next;
    }
    printf("\n");
}

/*void poly_add(struct node *head,struct node *head1)
{
    struct node *temp,*temp1,*head3=0;
    temp=head;
    temp1=head1;
    while(temp!=0 && temp1!=0)
    {
        if(temp->exp==temp1->exp)
        {
            int coef=temp->coef+temp1->coef;
            head3=insert(head3,coef,temp->exp);
            temp=temp->next;
            temp1=temp1->next;
        }
        else if(temp->exp>temp1->exp)
        {
            head3=insert(head3,temp->coef,temp->exp);
            temp=temp->next;
        }
        else
        {
            head3=insert(head3,temp1->coef,temp1->exp);
            temp1=temp1->next;
        }
    }
    while(temp!=0)
    {
        head3=insert(head3,temp->coef,temp->exp);
        temp=temp->next;
    }
    while(temp1!=0)
    {
        head3=insert(head3,temp1->coef,temp1->exp);
        temp1=temp1->next;
    }
    printf("polyadd:");
    display(head3);
}*/

int main()
{
    struct node *head=0,*head1=0;
    head=create(head);
    head1=create(head1);
    display(head);
    display(head1);
    //poly_add(head,head1);
    poly_multi(head,head1);
    return 0;
}