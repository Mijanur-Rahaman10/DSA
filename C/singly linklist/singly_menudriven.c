#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
}*head=0,*temp;
void create()
{
    struct node *newnode;
    int n,data;
    printf("enter no of node\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("enter data\n");
        scanf("%d",&data);
        newnode->data=data;
        newnode->next=0;
        if(head==0)
        {
            head=temp=newnode;
        }
        else
        {
            temp->next=newnode;
            temp=newnode;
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
    if(head==0)
    {
        head=newnode;
    }
    else
    {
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
    if(head==0)
    {
        head=newnode;
    }
    else
    {
        temp=head;
        while(temp->next!=0)
        {
            temp=temp->next;
        }
        temp->next=newnode;
    }
}

void insert_pos(int data,int pos)
{
    int i=1;
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=0;
    if(head==0)
    {
        head=newnode;
    }
    else
    {
        temp=head;
        while(i<pos)
        {
            temp=temp->next;
            i++;
        }
        newnode->next=temp->next;
        temp->next=newnode;
    }

}

void del_beg()
{
    if(head==0)
    {
        printf("no node present\n");
        return;
    }
    else
    {
        temp=head;
        head=head->next;
        printf("deleted data:%d\n",temp->data);
        free(temp);
    }
}
void del_end()
{
    struct node *prev;
    if(head==0)
    {
        printf("empty\n");
        return;
    }
    else
    {
        temp=head;
        while(temp->next!=0)
        {
            prev=temp;
            temp=temp->next;
        }
        prev->next=NULL;
        free(temp);
    }
}

void del_pos(int pos)
{
    int i=1;
    if(head==0)
    {
        printf("empty\n");
        return;
    }
    else
    {
        temp=head;
        while(i<pos-1)
        {
            temp=temp->next;
            i++;
        }
        struct node *ptr;
        ptr=temp->next;
        temp->next=ptr->next;
        free(ptr);
    }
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
        default:
            printf("wrong input\n");
    }
    printf("1.continue\n0.exit\n");
    scanf("%d",&opt);
    }
return 0;
}