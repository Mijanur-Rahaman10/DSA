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
int max_find()
{
   create_single_linked_list();
    /*temp=head;
    int max=INT_MIN;
    while(temp!=NULL)
    {
        if(max<temp->data)
        {
            max=temp->data;
           //temp=temp->next;
        }
        temp=temp->next;
    return (max);
    }*/
    int max = INT_MIN;
    while (head != NULL) {
        if (max < head->data)
            max = head->data;
        head = head->next;
    }
    return max;
}
int main()
{
   // create_single_linked_list();
    //display();
    int n;
    n=max_find();
    printf("max=%d",n);
    return 0;
}