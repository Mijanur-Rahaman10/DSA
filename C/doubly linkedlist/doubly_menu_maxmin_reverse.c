#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *prev;
    struct node *next;
}*head=0,*tail,*temp;

void create()
{
    int n;
    struct node *newnode;
    printf("enter no of nodes\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("enter data\n");
        scanf("%d",&newnode->data);
        newnode->next=0;
        newnode->prev=0;
        if(head==0)
        {
            head=tail=newnode;
        }
        else
        {
            tail->next=newnode;
            newnode->prev=tail;
            tail=newnode;
        }
    }
}

void display()
{
    temp=head;
    while(temp!=0)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

void insert_beg(int data)
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=0;
    newnode->prev=0;
    if(head==0)
    {
        head=newnode;
    }
    else
    {
        head->prev=newnode;
        newnode->next=head;
        head=newnode;
    }
}
void insert_end(int data)
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=0;
    newnode->prev=0;
    if(head==0)
    {
        head=tail=newnode;
    }
    else
    {
        tail->next=newnode;
        newnode->prev=tail;
        tail=newnode;
    }
}
void insert_pos(int data,int pos)
{
    int i=1;
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=0;
    newnode->prev=0;
    if(head==0)
    {
        head=tail=newnode;
        
    }
    else
    {
        temp=head;
        while(i<pos-1)
        {
            temp=temp->next;
            i++;
        }
        newnode->prev=temp;
        newnode->next=temp->next;
        temp->next->prev=newnode;
        temp->next=newnode;
    }
}

void del_beg()
{
    temp=head;
    if(head==0)
    {
        printf("empty\n");
        return;
    }
    else
    {
        head=temp->next;
        temp->next->prev=temp->prev;
        free(temp);
    }
}
void del_end()
{
    if(head==0)
    {
        printf("empty\n");
        return;
    }
    else
    {
        temp=tail;
        tail->prev->next=tail->next;
        tail=tail->prev;
        free(temp);
    }
}
void del_pos(int pos)
{
    if(head==0)
    {
        printf("empty\n");
        return;
    }
    else
    {
        int i=1;
        temp=head;
        while(i<pos)
        {
            temp=temp->next;
            i++;
        }
        temp->prev->next=temp->next;
        temp->next->prev=temp->prev;
        free(temp);
    }
}

void max()
{
    temp=head->next;
    int max=head->data;
    while(temp!=0)
    {
        if(max<temp->data)
        {
            max=temp->data;
        }
        temp=temp->next;
    }
    printf("max=%d\n",max);

}
void min()
{
    temp=head->next;
    int min=head->data;
    while(temp!=0)
    {
        if(min>temp->data)
        {
            min=temp->data;
        }
        temp=temp->next;
    }
    printf("min=%d\n",min);
}
void reverse()
{
    struct node *ptr;
    temp=head;
    while(temp!=0)
    {
        ptr=temp->next;
        temp->next=temp->prev;
        temp->prev=ptr;
        temp=temp->prev;
    }
    ptr=head;
    head=tail;
    tail=ptr;
}


int main()
{

    int ch,opt=1,data,pos;
    while(opt)
    {
    printf("\t\t1.create singly linked list\n");
    printf("\t\t2.insertion at begining\n");
    printf("\t\t3.insertion at end\n");
    printf("\t\t4.insertion at given location\n");
    printf("\t\t5.deletion at begining\n");
    printf("\t\t6.deletion at end\n");
    printf("\t\t7.deletion fom a given aa location\n");
    printf("\t\t8.reverse\n");
    printf("\t\t9.maximum\n");
    printf("\t\t10.minimum\n");
 printf("chose a option\n");
    scanf("%d",&ch);
    switch (ch)
    {
        case 1:
            create();
            display();
            break;
        case 2:
        printf("enter data \n");
            scanf("%d",&data);
            insert_beg(data);
            display();
            break;
        case 3:
            printf("enter data \n");
            scanf("%d",&data);
            insert_end(data);
            display();
            break;
        case 4:
        printf("enter data \n");
            scanf("%d",&data);
            printf("enter position\n");
            scanf("%d",&pos);
            insert_pos(data,pos);
            display();
            break;
        case 5:
            del_beg();
            display();
            break;
        case 6:
            del_end();
            display();
            break;
        case 7:
            printf("enter position\n");
            scanf("%d",&pos);
            del_pos(pos);
            display();
            break;
        case 8:
            reverse();
            display();
            break;
        case 9:
            max();
            display();
            break;
        case 10:
            min();
            display();
            break;
        default:
            printf("wrong input\n");
    }
    printf("1.continue\n0.exit\n");
    scanf("%d",&opt);
    }
return 0;
}