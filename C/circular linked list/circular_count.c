#include<stdio.h>
#include<stdlib.h>
struct node
{
     int data;
     struct node *next;
};
struct node *tail=NULL,*temp,*ptr,*prev,*new;
void create()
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
        }
        tail=tail->next;
    }
}
void display()
{
    temp=tail->next;
    int count=0;
    do
    {
        printf("%d\t",temp->data);
        temp=temp->next;
        count++;
    }
    while(temp!=tail->next);
    printf("\n");
    printf("no of elements=%d\n",count);
}

int main()
{
    create();
    display();
    return 0; 

}