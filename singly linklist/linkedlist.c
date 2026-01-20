#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
int main()
{
    struct node *head,*ptr,*temp;
    head=NULL;
    int n;
    printf("enter the size\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        ptr=(struct node*)malloc(sizeof (struct node));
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
        }
    }
        temp=head;
        int count=0;
        while(temp!=NULL)
        {
            printf("%d\t",temp->data);
            temp=temp->next;
            count++;
        }
        return 0;
 }