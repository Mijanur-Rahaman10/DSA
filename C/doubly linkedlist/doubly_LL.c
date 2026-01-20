#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *prev;
    struct node *next;
};
struct node *head=0,*tail=0,*temp,*ptr;
void create()
{
    int n,i=0;
    printf("enter n of nodes\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        ptr=(struct node*)malloc(sizeof(struct node));
        printf("enter data\n");
        scanf("%d",&ptr->data);
        ptr->next=0;
        ptr->prev=0;
        if(head==0)
        {
            head=tail=ptr;
        }
        else
        {
            tail->next=ptr;
            ptr->prev=tail;
            tail=ptr;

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
}

void ins_beg()
{
    int data;
    printf("enter data to be inserted\n");
    scanf("%d",&data);
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=0;
    ptr->prev=0;
    if(head==0)
    {
        printf("empty\n");
    }
    else
    {
        head->prev=ptr;
        ptr->next=head;
        head=ptr;
    }
}

void ins_end()
{
    int data;
    printf("enter data to be inserted\n");
    scanf("%d",&data);
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->next=0;
    ptr->data=data;
    ptr->prev=0;   
    if(head==0)
    {
        printf("empty\n");
    }
    else
    {
        tail->next=ptr;
        ptr->prev=tail;
        tail=ptr;
    }
}

void ins_pos()
{
    int pos,data,i=1;
    printf("enter position\n");
    scanf("%d",&pos);
    printf("enter data to be inserted\n");
    scanf("%d",&data);
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->next=0;
    ptr->prev=0;
    ptr->data=data;
    if(head==0)
    {
        printf("empty\n");
    }
    else
    {
        temp=head;
        while(i<pos-1)
        {
            temp=temp->next;
            i++;
        }
        ptr->prev=temp;
        ptr->next=temp->next;
        temp->next->prev=ptr;
        temp->next=ptr;
    }
}

void del_beg()
{
    if(head==0)
    {
        printf("empty\n");
    }
    else
    {
        temp=head;
        temp->next->prev=0;
        head=temp->next;
        free(temp);
    }
}

void del_end()
{
    if(head==0)
    {
        printf("empty\n");
    }
    else
    {
        temp=tail;
        temp->prev->next=0;
        tail=temp->prev;
        free(temp);
    }
}

void del_pos()
{
    int pos,i=1;
    printf("enter position\n");
    scanf("%d",&pos);
    if(head==0)
    {
        printf("empty\n");
    }
    else
    {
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





int main()
{
    int ch,opt;
    while(ch)
    {
        printf("\t\t1.create doubly linked list\n");
        printf("\t\t2.insertion at begining\n");
        printf("\t\t3.insertion at end\n");
        printf("\t\t4.insertion at given location\n");
        printf("\t\t5.deletion at begining\n");
        printf("\t\t6.deletion at end\n");
        printf("\t\t7.deletion fom a given aa location\n");
        printf("choose a operation\n");
        scanf("%d",&opt);
     //printf("chose a option(0/1)\n");
    //scanf("%d",&ch);
    switch (opt)
    {
        case 1:
            create();
            display();
            break;
        case 2:
            ins_beg();
            display();
            break;
        case 3:
            ins_end();
            display();
            break;
        case 4:
            ins_pos();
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
            del_pos();
            display();
            break;
        default:
            printf("wrong input\n");
    }
            printf("\nDo you want to continue:\n\t\t0.No\n\t\t1.Yes\n");
            scanf("%d",&ch);
    }
return 0;
}