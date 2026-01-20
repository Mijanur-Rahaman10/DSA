#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct node 
{
    char dep[10];
    char name[20];
    char dob[10];
    char address[50];
    int uid;
    int roll;
    struct node* next;
}*newode,*temp;
int cse=1,it=1,ece=1,me=1,ee=1,i=0;//for roll no in each department & [i] for id generate 
//int id=15763;
int id_gen();

void add(struct node **head,struct node** tail,char name[])
{
    struct node *newnode=(struct node*)malloc(sizeof(struct node));
    getchar();//to handle the input buffer \n
    printf("enter the name\n");
    scanf("%[^\n]s",newnode->name);//[^\n] for space handle
    getchar();
    printf("enter date of birth:dd/mm/yyyy\n");
    scanf("%s",newnode->dob);
    getchar();
    printf("enter address\n");
    scanf("%[^\n]s",newnode->address);
    getchar();
    strcpy(newnode->dep,name);
    newnode->uid=id_gen();
    
    //roll assigning department wise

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

    //link creaating

    if(*head==0)
    {
        *head=*tail=newnode;
    }
    else
    {
        (*tail)->next=newnode;
        *tail=newnode;
    }
}
//display only student some data
void display(struct node **head)
{
    temp=*head;
    while(temp!=0)
    {
        printf("name: %s\n",temp->name);
        printf("date of birth: %s\n",temp->dob);
        printf("address: %s\n",temp->address);
        printf("roll no: %d\n",temp->roll);
        temp=temp->next;
    }
}

void registration(struct node **head)
{
    temp=*head;
    if(temp==0)
    {
        printf("student not present in this department\n");
        return;
    }
    while(temp!=0)
    {
        //deparment comparing and printing details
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

//deleting last enter student

void delete(struct node **head,struct node **tail)
{
    struct node *prev,*current;
    current=*head;
    while(current->next!=0)
    {
        prev=current;
        current=current->next;
    }
    prev->next=0;
    *tail=prev;
    if(strcmp(current->dep,"cse")==0)
    {
        cse--;
    }
    else if(strcmp(current->dep,"it")==0)
    {
        it--;
    }
    else if(strcmp(current->dep,"ece")==0)
    {
        ece--;
    }
    else if(strcmp(current->dep,"me")==0)
    {
        me--;
    }
    else if(strcmp(current->dep,"ee")==0)
    {
        ee--;
    }
    free(current);
}

//id generating

int id_gen()
{
    int num;
    srand(i);
    num=(rand()%(195002-11200+1))+11200;
    i++;
    return num;
}

//main function

int main()
{
    struct node *head1=0,*head2=0,*tail1=0,*tail2=0,*head3=0,*head4=0,*head5=0,*tail3=0,*tail4=0,*tail5=0;
    char name[20];
    int opt,choice=1,ch;
    //getchar();
    while(choice)
    {
        printf("|----------------------------------------------------|\n");
        printf("|    |1|.add student                                 |\n");
        printf("|    |2|.display                                     |\n");
        printf("|    |3|.delete last student                         |\n");
        printf("|    |4|.student registration details department wise|\n");
        printf("|    |5|.all student registration details|\n");
        printf("|----------------------------------------------------|\n");
        printf("|choose a option|\n");
        printf("----|\n");
        scanf("%d",&ch);
        printf("----|\n");
    switch(ch)
    {
        case 1: printf("enter department\n");
                scanf("%s",name);
                if(strcmp(name,"cse")==0)
                {
                    add(&head1,&tail1,name);
                }
                else if(strcmp(name,"it")==0)
                {
                    add(&head2,&tail2,name);
                }
                else if(strcmp(name,"ece")==0)
                {
                    add(&head3,&tail3,name);
                }
                else if(strcmp(name,"me")==0)
                {
                    add(&head4,&tail4,name);
                }
                else if(strcmp(name,"ee")==0)
                {
                    add(&head5,&tail5,name);
                }
                else
                {
                    printf("wrong input\n");
                }
                break;
        case 2: printf("display departmen:\n1.cse\t2.it\t3.ece\t4.me\t5.ee\n");
                scanf("%d",&opt);
                if(opt==1)
                {
                    display(&head1);
                }
                else if(opt==2)
                {
                    display(&head2);
                }
                else if(opt==3)
                {
                    display(&head3);
                }
                else if(opt==4)
                {
                    display(&head4);
                }
                else if(opt==5)
                {
                    display(&head5);
                }
                break;
        case 3:printf("choose departmen:\n1.cse\t2.it\t3.ece\t4.me\t5.ee\n");
                scanf("%d",&opt);
                if(opt==1)
                {
                    delete(&head1,&tail1);
                }
                else if(opt==2)
                {
                    delete(&head2,&tail2);
                }
                else if(opt==3)
                {
                    delete(&head3,&tail3);
                }
                else if(opt==4)
                {
                    delete(&head4,&tail4);
                }
                else if(opt==5)
                {
                    delete(&head5,&tail5);
                }
                break;

        case 4: printf("choose departmen:\n1.cse\t2.it\t3.ece\t4.me\t5.ee\n");
                scanf("%d",&opt);
                if(opt==1)
                {
                    registration(&head1);
                }
                else if(opt==2)
                {
                    registration(&head2);
                }
                else if(opt==3)
                {
                    registration(&head3);
                }
                else if(opt==4)
                {
                    registration(&head4);
                }
                else if(opt==5)
                {
                    registration(&head5);
                }
                break;
        case 5:     
                printf("\t\tCOMPUTER SCIENCE ENGINEERING\n");
                registration(&head1);
                printf("\t\tINFORMATION TECHNOLOGY\n");
                registration(&head2);
                printf("\t\tELECTRONICS & COMMUNICATION ENGINEERING\n");
                registration(&head3);
                printf("\t\tMECHANICAL ENGINEERING\n");
                registration(&head4);
                printf("\t\tELECTRICAL ENGINEERING\n");
                registration(&head5);
                break;
        default:
                printf("wrong input\n");
    }
    printf("|----------------------------|\n");
    printf("|0|.EXIT\t|1|.CONTINUE\n");
    printf("|----------------------------|\n");
    scanf("%d",&choice);
    printf("----------------\n");
}
    return 0;
}