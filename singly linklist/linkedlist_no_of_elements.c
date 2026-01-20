#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head=NULL,*temp,*ptr;

int main()
{
    int size,data;
    printf("enter size\n");
    scanf("%d",&size);
    for(int i=0;i<size;i++)
    {
        ptr=(struct node*)malloc(sizeof(struct node));
        printf("enter data\n");
        scanf("%d",&data);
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
    temp=head;
    int count=0;
    while(temp!=NULL)
    {
        temp=temp->next;
        count++;
    }
    printf("no of elements= %d",count);
    return 0;
}