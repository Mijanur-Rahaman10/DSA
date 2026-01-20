#include<stdio.h>
#include<stdlib.h>
struct node
{
     int data;
     struct node *next;
};
struct node *tail=NULL,*temp,*ptr,*prev,*new;
void circular_LL()
{
    int n;
    printf("enter size\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        ptr=(struct node*)malloc(sizeof(struct node));
        printf("enter data\n");
        scanf("%d",&ptr->data);
        ptr->next=NULL;
        if(tail==NULL)
        {
            tail=ptr;
            tail->next=ptr;
        }
        else
        {
            ptr->next=tail->next;
            tail->next=ptr;
            tail=tail->next;
        }
    }
}
void display()
{
    temp=tail->next;
    do
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    while(temp!=tail->next);
    printf("%d\n",temp->data);
}
void delete_beg()
{
    temp=tail->next;
    tail->next=temp->next;
    free(temp);
}
void delete_end()
{
    temp=tail->next;
    while(temp->next!=tail->next)
    {
        prev=temp;
        temp=temp->next;
    }
   // new=temp->next;
    prev->next=tail->next;
    tail=prev;
    free(temp);
}
void delete_pos()
{
    int pos;
    printf("enter position");
    scanf("%d",&pos);
    temp=tail->next;
    int i=1;
    while(i<pos-1)
    {
        temp=temp->next;
        i++;
    }
    new=temp->next;
    temp->next=new->next;
    free(new);
}

void ins_beg()
{
    int data;
    printf("enter data\n");
    scanf("%d",&data);
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=0;
    if(tail==0)
    {
        printf("empty\n");
    }
    else
    {
        ptr->next=tail->next;
        tail->next=ptr;
    }
}

void ins_end()
{
  int data;
    printf("enter data\n");
    scanf("%d",&data);
    ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=0;
    if(tail==0)
    {
        printf("empty\n");
    }
    else
    {
        ptr->next=tail->next;
        tail->next=ptr;
        tail=ptr;
    }
}

void ins_pos()
{
    int data,pos,i=0;
    printf("enter position\n");
    scanf("%d",&pos);
    printf("enter data\n");
    scanf("%d",&data);
     ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=0;
    if(tail==0)
    {
        printf("empty\n");
    }
    else
    {
        temp=tail->next;
        while(i<pos-1)
        {
             ptr->next=temp->next;
             temp->next=ptr;
        }
    }
}
int main()
{
     int ch,i=1;
     while(i)
     {
        printf("\t\t1.create circular linked list\n");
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
                circular_LL();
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
                delete_beg();
                display();
                break;
            case 6:
                delete_end();
                display();
                break;
            case 7:
                delete_pos();
                display();
                break;
            default:
                printf("wrong input\n");
        }
        printf("\n1.yes\n2.no\n");
        scanf("%d",&i);
    }
    return 0;
}