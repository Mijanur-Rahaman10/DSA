#include<stdio.h>
#include<stdlib.h>
struct node
{
    int coef;
    int exp;
    struct node *next;
}*temp,*ptr;

struct node* insert(struct node*,int,int);
struct node* create(struct node*);
void display(struct node*);
void sorting(struct node *);

struct node* create(struct node* head)
{
    int coef,exp,n,i;
    printf("enter no of nodes\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter coefficent\n");
        scanf("%d",&coef);
        printf("enter exponent\n");
        scanf("%d",&exp);
        head=insert(head,coef,exp);
    }
     return (head);
}

struct node* insert(struct node *head,int coef,int exp)
{
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->coef=coef;
    ptr->exp=exp;
    if(head==0||exp>head->exp)
    {
        ptr->next=head;
        head=ptr;
    }
    else
    {
        temp=head;
        while(temp->next!=0 && temp->next->exp>exp)
        {
            temp=temp->next;
        }
        ptr->next=temp->next;
        temp->next=ptr;
    }
    return(head);

}

void display(struct node *head)
{
    temp=head;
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

void polymultiply(struct node* head1,struct node* head2)
{
    int coef,exp,add;
    struct node *ptr1,*ptr2,*head3=0;
    ptr1=head1;
    while(ptr1!=0)
    {
        ptr2=head2;
        while(ptr2!=0)
        {
            coef=ptr1->coef*ptr2->coef;
            exp=ptr1->exp+ptr2->exp;
            head3=insert(head3,coef,exp);
            ptr2=ptr2->next;
        }
        ptr1=ptr1->next;
    }
    printf("multiplying two polynomial:\n");
    display(head3);
    polysorting(head3);
}

void polysorting(struct node* head3)
{
    int add,new,x;
    struct node *ptr1,*ptr2,*head4=0;
    ptr1=head3;
    ptr2=head3->next;
    while(ptr1!=0 && ptr2!=0)
    {
        if(ptr1->exp==ptr2->exp)
        {
            add=ptr1->coef+ptr2->coef;
            /*{
                if(ptr1->next->next->exp==ptr1->exp)
                {
                    add=ptr1->next->next->coef+add;
                    head4=insert(head4,add,ptr1->exp);
                }
                if(ptr2->next->next->exp==ptr2->exp)
                {
                    add=add+ptr2->next->next->coef;
                    head4=insert(head4,add,ptr2->exp);
                }
            }*/
            head4=insert(head4,add,ptr1->exp);
            ptr1=ptr1->next->next;
            ptr2=ptr2->next->next;
        }

        else if(ptr1->exp>ptr2->exp)
        {
            head4=insert(head4,ptr1->coef,ptr1->exp);
            ptr1=ptr1->next;
            ptr2=ptr2->next;
        }
        
        else
        {
            head4=insert(head4,ptr2->coef,ptr2->exp);
            ptr2=ptr2->next;
            ptr1=ptr1->next;
        }

    }
    while(ptr1!=0)
    {
        head4=insert(head4,ptr1->coef,ptr1->exp);
        ptr1=ptr1->next;
    }
    while(ptr2!=0)
    {
        head4=insert(head4,ptr2->coef,ptr2->exp);
        ptr2=ptr2->next;
    }
    printf("sorting polynomial:\n");
    display(head4);
}

int main()
{
    struct node *head1=0,*head2=0;
    head1=create(head1);
    head2=create(head2);
    display(head1);
    display(head2);
    polymultiply(head1,head2);
    return 0;
}