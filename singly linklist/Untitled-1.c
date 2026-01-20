#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct node{
    char name[20];
    char dob[15];
    char address[50];
    struct node *next;
}*head=0,*newnode,*temp;

void add()
{
    char name[20],dob[11],address[50];
    printf("enter name:");
    getchar();
    printf("\nenter date of birth:dd/mm/yyyy");
    getchar();
    printf("\nenter address\n");
    getchar();
    newnode=(struct node*)malloc(sizeof(struct node));
    strcpy(newnode->name,name);
    strcpy(newnode->dob,dob);
    strcpy(newnode->address,address);
    newnode->next=0;
    if(head==0)
    {
        head=temp=newnode;
    }
    else
    {
        temp->next=newnode;
        temp=newnode;
    }
}
void display()
{
    temp=head;
    while(temp!=0)
    {
        printf("name:%s\n",temp->name);
       // printf("\n");
        printf("date of birth:%s\n",temp->dob);
        //printf("\n");
        printf("address:%s\n",temp->address);
        //printf("\n");
        temp=temp->next;
    }
    printf("\n");
}
int main()
{
    add();
    display();
    add();
    display();
    return 0;
}