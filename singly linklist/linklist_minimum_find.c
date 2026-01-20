#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
struct node
{
     int data;
     struct node *next;
};
struct node *head=NULL,*temp,*ptr;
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
int min_find()
{
   create_single_linked_list();
    display();
    temp=head;
    int min=temp->data;
    temp=temp->next;
    while (temp != NULL) {
        if (min > temp->data)
            min = temp->data;
        temp = temp->next;
    }
    return min;
}
int main()
{ 
    int n;
    n=min_find();
    printf("min=%d",n);
    return 0;
}