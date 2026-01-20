#include<stdio.h>
#include<stdlib.h>
struct node{
    char name[20];
    char dob[15];
    char address[50];
    struct node *next;
}*head=0,*newnode;

void add()
{
    struct node *temp;
    getchar();
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("\nenter name:");
    scanf("%s",newnode->name);
    getchar();
    printf("\nenter date of birth:dd/mm/yyyy:");
    scanf("%s",newnode->dob);
    getchar();
    printf("\nenter address:");
    scanf("%s",newnode->address);
    getchar();
    newnode->next=0;
    if(head==0)
    {
        head=temp=newnode;
    }
    else
    {
        temp->next=newnode;
        temp=newnode;
        getchar();
    }
}

void delete()
{
    struct node *prev,*temp;
    if(head==0)
    {
        printf("empty\n");
        exit(0);
    }
    else
    {
        temp=head;
        while(temp->next!=0)
        {
            prev=temp;
            temp=temp->next;
        }
        prev->next=0;
        free(temp);
    }
}

void display()
{
    struct node *temp;
    temp=head;
    while(temp!=0)
    {
        printf("name: %s\n",temp->name);
        printf("date of birth: %s\n",temp->dob);
        printf("address: %s\n",temp->address);
        temp=temp->next;
    }
}

/*void registration()
{

}*/
int main()
{
    int ch=1,opt;
    while(ch)
    {
        printf("------------------------------------------\n");
        printf("\t\t1.add\n");
        printf("\t\t2.delete\n");
        printf("\t\t3.display\n");
        printf("\t\t4.registration\n");
        printf("------------------------------------------\n");
        printf("choose a option\n");
        scanf("%d",&opt);
        switch(opt)
        {
            case 1:
                    add();
                    break;
            case 2:
                    delete();
                    break;
            case 3:
                    display();
                    break;
           // case 4:
             //       registration();
               //     break;
            default:
                    printf("wrong input\n");
        }
        printf("1.continue\n0.exit\n");
        scanf("%d",&ch);
    }
    return 0;
}