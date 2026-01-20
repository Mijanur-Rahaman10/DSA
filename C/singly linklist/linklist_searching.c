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
int find()
{
   create_single_linked_list();
    int data,count=0;
    printf("enter data\n");
    scanf("%d",&data);
    while (head != NULL) {
        count++;
        if (data == head->data)
        {
            printf("data found");
            break;
        }
        head = head->next;
    }
    return count;
}
int main()
{
    int n;
    n=find();
    printf("\nfound at=%d",n);
    return 0;
}