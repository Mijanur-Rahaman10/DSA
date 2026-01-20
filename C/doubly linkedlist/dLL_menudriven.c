#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node*prev,*next;
}*tail=0,*head=0;

void create()
{
    struct node* newnode;
    int n;
    printf("enter no of nodes\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("enter data\n");
        scanf("%d",&newnode->data);
        newnode->prev=0;newnode->next=0;
        if(head==0)
        {
            head=tail=newnode;
        }
        else
        {
            newnode->prev=tail;
            tail->next=newnode;
            tail=newnode;
        }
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
    //printf("%d\t",tail->data);
    printf("\n");
}

void in_beg(int data)
{
    struct node* ptr;
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=0;ptr->prev=0;
    if(head==0)
    {
        head=tail=ptr;
    }
    else
    {
        head->prev=ptr;
        ptr->next=head;
        head=ptr;
    }
}

void in_end(int data)
{
    struct node* ptr;
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=0;
    ptr->prev=0;
    if(head==0)
    {
        head=tail=ptr;
    }
    else
    {
        ptr->prev=tail;
        tail->next=ptr;
        tail=ptr;
    }
}


void in_pos(int data,int pos)
{
    struct node *temp,*ptr;
    int i=1;
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->prev=0;
    ptr->next=0;
    if(head==0)
    {
        head=tail=ptr;
    }
    else
    {
        temp=head;
        while(i<pos)
        {
            temp=temp->next;
            i++;
        }
        ptr->next=temp;
        temp->prev->next=ptr;
        ptr->prev=temp->prev;
        temp->prev=ptr;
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
        temp->next->prev=0;
        head=head->next;
        free(temp);       
    }
}

void del_end()
{
    struct node* temp;
    if(head==0)
    {
        printf("no node\n");
        return;
    }
    else{
        temp=tail;
        tail->prev->next=0;
        tail=tail->prev;
        free(temp);
    }
}

void del_pos(int pos)
{
    struct node* temp;
    int i=1;
    if(head==0)
    {
        printf("no node\n");
        return;
    }
    else
    {
        temp=head;
        while(i<pos)
        {
            temp=temp->next;
            i++;
        }
        temp->next->prev=temp->prev;
        temp->prev->next=temp->next;
        free(temp);
    }
}
int count()
{
    struct node* temp;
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