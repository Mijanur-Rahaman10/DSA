#include<stdio.h>
#include<stdlib.h>
struct node
{
     int data;
     struct node *next;
};
struct node *head=NULL,*temp,*ptr,*new;
void create_single_linked_list();
void display();
void insertion_begining();
void insertion_at_end();
void insertion_in_given_location();
void deletion_begining();
void deletion_at_end();
void deletion_at_position();
int main()
{
    int ch;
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
            create_single_linked_list();
            display();
            break;
        case 2:
            insertion_begining();
            display();
            break;
        case 3:
            insertion_at_end();
            display();
            break;
        case 4:
            insertion_in_given_location();
            display();
            break;
        case 5:
            deletion_begining();
            display();
            break;
        case 6:
            deletion_at_end();
            display();
            break;
        case 7:
            deletion_at_location();
            display();
            break;
        default:
            printf("wrong input\n");
    }
return 0;
}

void create_single_linked_list()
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
        if(head==NULL)
        {
            head=temp=ptr;
        }
        else
        {
            temp->next=ptr;
            temp=ptr;
        }
    }
   /// display();
}

void display()
{
    temp=head;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
}

void insertion_begining()
{
    create_single_linked_list();
    int data;
    printf("\nenter data to be inserted\n");
    scanf("%d",&data);
        ptr=(struct node*)malloc(sizeof(struct node));
        ptr->data=data;
        ptr->next=NULL;
        if(head==NULL)
        {
            head=ptr;
        }
        else
        {
            ptr->next=head;
            head=ptr;
        }    
    //display();
}
void insertion_at_end()
{
    create_single_linked_list();
    int data;
    ptr=(struct node*)malloc(sizeof (struct node));
    printf("enter data to be inserted\n");
    scanf("%d",&data);
    ptr->data=data;
    ptr->next=0;
    temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=ptr;
}

void insertion_in_given_location()
{
    int data,i,pos;
    create_single_linked_list();
    printf("enter position\n");
    scanf("%d",&pos);
    ptr=(struct node*)malloc(sizeof (struct node));
    printf("enter data to be inserted\n");
    scanf("%d",&data);
    ptr->next=NULL;
    ptr->data=data;
    i=1;
    temp=head;
    while(i<pos-1)
    {
        temp=temp->next;
        i++;
    }
    ptr->next=temp->next;
    temp->next=ptr;
}

void deletion_begining()
{
    create_single_linked_list();
    if(head==NULL)
    {
        printf("empty\n");
        exit(0);
    }
    else
    {
        temp=head;
        head=head->next;
        ptr->next=NULL;
        free(temp);   
    }
}

void deletion_at_end()
{
    struct node *prev;
    create_single_linked_list();
    temp=head;
    while(temp->next!=NULL)
    {
        prev=temp;
        temp=temp->next;
    }
    prev->next=NULL;
    free(temp);
}

void deletion_at_location()
{
    int pos;
    struct node *prev;
    create_single_linked_list();
    printf("enter the position\n");
    scanf("%d",&pos);
    if(head==NULL)
    {
        printf("empty\n");
    }
    else
    {
        temp=head;
        int i=1;
        while(i<pos-1)
        {
           // prev=temp;
            temp=temp->next;
            i++;
        }
        //prev->next=temp->next;
        //temp->next=NULL;
          // free(temp);
          new=temp->next;
          temp->next=new->next;
          free(new);
    }
}
