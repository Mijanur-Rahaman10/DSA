#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct node 
{
    char name[20];
    char dob[10];
    char address[50];
    int uid;
    char dep[10];
    int roll;
    struct node *next;
}*head=0,*tail=0,*newnode,*temp;
int cse=1,it=1,ece=1,me=1,ee=1;
int id=10000;
void add()
{
    getchar();
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("\nenter department:");
    scanf("%s",newnode->dep);
    getchar();
    printf("\nenter name:");
    scanf("%[^\n]s",newnode->name);
    getchar();
    printf("enter date of birth:");
    scanf("%s",newnode->dob);
    getchar();
    printf("enter student address:");
    scanf("%[^\n]s",newnode->address);
    getchar();
    newnode->uid=id++;
    if(strcmp(newnode->dep,"cse")==0)
    {
        newnode->roll=cse++;
    }
    else if(strcmp(newnode->dep,"it")==0)
    {
        newnode->roll=it++;
    }
    else if(strcmp(newnode->dep,"ece")==0)
    {
        newnode->roll=ece++;
    }
    else if(strcmp(newnode->dep,"me")==0)
    {
        newnode->roll=me++;
    }
    else if(strcmp(newnode->dep,"ee")==0)
    {
        newnode->roll=ee++;
    }
    newnode->next=0;
    if(head==0)
    {
        head=tail=newnode;
    }
    else
    {
        tail->next=newnode;
        tail=newnode;
    }
}

void display()
{
    temp=head;
    while(temp!=0)
    {
        printf("name: %s\n",temp->name);
        printf("date of birth: %s\n",temp->dob);
        printf("address: %s\n",temp->address);
        printf("roll no: %d\n",temp->roll);
        temp=temp->next;
    }
}

void delete()
{
    struct node *prev,*current;
    current=head;
    while(current->next!=0)
    {
        prev=current;
        current=current->next;
    }
    prev->next=0;
    tail=prev;
    if(strcmp(newnode->dep,"cse")==0)
    {
        cse--;
    }
    else if(strcmp(newnode->dep,"it")==0)
    {
        it--;
    }
    else if(strcmp(newnode->dep,"ece")==0)
    {
        ece--;
    }
    else if(strcmp(newnode->dep,"me")==0)
    {
        me--;
    }
    else if(strcmp(newnode->dep,"ee")==0)
    {
        ee--;
    }
    free(current);
}

void registration()
{
    temp=head;
    while(temp!=0)
    {
        if(strcmp(temp->dep,"cse")==0)
        {
                printf("|---------------------------------------|\n");
                printf("\t\tdepartment: %s\n",temp->dep);
                printf("=>name: %s\n",temp->name);
                printf("=>date of birth: %s\n",temp->dob);
                printf("=>address: %s\n",temp->address);
                printf("=>roll no: %d\n",temp->roll);
                printf("=>university id:%d\n",temp->uid);
            printf("|-------------------------------------|\n");
        }
        else if(strcmp(temp->dep,"it")==0)
        {
                printf("|-----------------------------------|\n");
                printf("\t\tdepartment: %s\n",temp->dep);
                printf("=>name: %s\n",temp->name);
                printf("=>date of birth: %s\n",temp->dob);
                printf("=>address: %s\n",temp->address);
                printf("=>roll no: %d\n",temp->roll);
                printf("=>university id:%d\n",temp->uid);
            printf("|---------------------------------|\n");
        }
        else if(strcmp(temp->dep,"ece")==0)
        {
                printf("|---------------------------------|\n");
                printf("\t\tdepartment: %s\n",temp->dep);
                printf("=>name: %s\n",temp->name);
                printf("=>date of birth: %s\n",temp->dob);
                printf("=>address: %s\n",temp->address);
                printf("=>roll no: %d\n",temp->roll);
                printf("=>university id:%d\n",temp->uid);
            printf("|-------------------------------------|\n");
        }
        else if(strcmp(temp->dep,"me")==0)
        {
                printf("|------------------------------------|\n");
                printf("\t\tdepartment: %s\n",temp->dep);
                printf("=>name: %s\n",temp->name);
                printf("=>date of birth: %s\n",temp->dob);
                printf("=>address: %s\n",temp->address);
                printf("=>roll no: %d\n",temp->roll);
                printf("=>university id:%d\n",temp->uid);
            
            printf("|-----------------------------------|\n");
        }
        else if(strcmp(temp->dep,"ee")==0)
        {
                printf("|---------------------------------|\n");
                printf("\t\tdepartment: %s\n",temp->dep);
                printf("=>name: %s\n",temp->name);
                printf("=>date of birth: %s\n",temp->dob);
                printf("=>address: %s\n",temp->address);
                printf("=>roll no: %d\n",temp->roll);
                printf("=>university id:%d\n",temp->uid);
            printf("|----------------------------------|\n");
        }
        temp=temp->next;
    }
}

int main()
{
    int ch,opt=1;
    while(opt)
    {
        printf("|-------------------------------|\n");
        printf("|1.add new student              |\n");
        printf("|2.display student data         |\n");
        printf("|3.delete last entered student  |\n");
        printf("|4.student registration details |\n");
        printf("|-------------------------------|\n");
        printf("choose a option:\n");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:add();break;
            case 2:display();break;
            case 3:delete();break;
            case 4:registration();break;
            default:printf("wrong input\n");
        }
        printf("1.continue\n0.exit\n");
        scanf("%d",&opt);
    }
    return 0;
}