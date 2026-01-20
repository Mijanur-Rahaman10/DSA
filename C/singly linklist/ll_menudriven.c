#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
}*head=0;

void create()
{
    struct node* newnode,*ptr,*temp;
    int n;
    printf("enter no of nodes\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("enter data\n");
        scanf("%d",&newnode->data);
        newnode->next=0;
        if(head==0)
        {
            head=ptr=newnode;
        }
        else{
            ptr->next=newnode;
            ptr=newnode;
        }
    }
}

void in_beg(int data)
{
    struct node* ptr;
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next==0;
    if(head==0)
    {
        head=ptr;
    }
    else
    {
        ptr->next=head;
        head=ptr;
    }
}

void in_end(int data)
{
    struct node* ptr,*temp;
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=0;
    if(head==0)
    {
        head=ptr;
    }
    else
    {
        temp=head;
        while(temp->next!=0)
        {
            temp=temp->next;
        }
        temp->next=ptr;
    }
}

void in_pos(int data,int pos)
{
    struct node* ptr,*temp;
    int i=1;
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=0;
    if(head==0)
    {
        head=ptr;
    }
    else
    {
        temp=head;
        while(i<pos-1)
        {
            temp=temp->next;
            i++;
        }
        ptr->next=temp->next;
        temp->next=ptr;
    }
}

void del_beg()
{
    if(head==0)
    {
        printf("no node\n");
        return;
    }
    else
    {
        struct node* temp;
        temp=head;
        head=temp->next;
        free(temp);
    }
}

void del_pos(int pos)
{
    if(head==0)
    {
        printf("no node\n");
        return;
    }
    else
    {
        struct node* temp,*ptr;
        temp=head;
        int i=1;
        while(i<pos-1)
        {
            temp=temp->next;
            i++;
        }
        ptr=temp->next;
        temp->next=ptr->next;
        ptr->next=0;
        free(ptr);
    }
}

void del_end()
{
    struct node* temp=head,*ptr;
    if(head==0)
    {
        printf("no node\n");
        return;
    }
    else
    {
        while(temp->next->next!=0)
        {
            temp=temp->next;
        }
        ptr=temp->next;
        temp->next=0;
        free(ptr);
    }
}

void display()
{
    struct node* temp;
    temp=head;
    while(temp!=0)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

int count()
{
    struct node* temp=head;
    int count=0;
    while(temp!=0)
    {
        temp=temp->next;
        count++;
    }
    return count;
}

int main()
{
    int ch,opt,sel;
    while(ch)
    {
        printf("\t1.create\n");
        printf("\t2.insert at beg\n");
        printf("\t3.insert at pos\n");
        printf("\t4.insert at end\n");
        printf("\t5.display\n");
        printf("\t6.del_beg\n");
        printf("\t7.del_pos\n");
        printf("\t8.del_end\n");
        printf("enter your choice\n");
        scanf("%d",&opt);
        switch(opt)
    {
        case 1:create();
            break;
        case 2:
            {
                int data;
                printf("enter data to insert\n");
                scanf("%d",&data);
                in_beg(data);
                break;
            }
        case 3:
            {
                int data,pos;
                printf("enter data & pos\n");
                scanf("%d %d",&data,&pos);
                in_pos(data,pos);
                break;
            }
        case 4:
            {
                int data;
                printf("enter data to insert\n");
                scanf("%d",&data);
                in_end(data);
                break;
            }
        case 5:
                display();break;
        case 6:del_beg();break;
        case 7:
        {
                int pos;
                printf("enter pos\n");
                scanf("%d",&pos);
                del_pos(pos);break;
        }
        case 8:del_end();break;
        default:printf("wrong choice\n");
    }
    printf("1.continue\n0.exit\n");
    scanf("%d",&ch);
    }
    return 0;
}