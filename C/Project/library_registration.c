#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct node
{
    char b_name[20];
    char author[30];
    int id;
    int price;
    int copies;
    struct node *next;
};
int i=0;
int generate();

void insert(struct node** head,struct node** tail)
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    getchar();
    printf("enter book name:");
    scanf("%[^\n]s",newnode->b_name);
    getchar();
    printf("\nauthor name:");
    scanf("%[^\n]s",newnode->author);
    getchar();
    printf("\nenter book price:");
    scanf("%d",&newnode->price);
    printf("\nno of copies available:");
    scanf("%d",&newnode->copies);
    newnode->id=generate();
    newnode->next=0;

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

void delete(struct node **head,struct node **tail)
{
    struct node *temp,*prev;
    if(head==0)
    {
        printf("no book present\n");
        return;
    }
    else
    {
        temp=*head;
        while(temp->next!=0)
        {
            prev=temp;
            temp=temp->next;
        }
        prev->next=0;
        *tail=prev;
    }
}

void return_book(struct node **head)
{
    int id;
    struct node *temp;
    temp=*head;
    printf("\nenter book ID:");
    scanf("%d",&id);
    while(temp!=0)
    {
        if(temp->id==id)
        {
            temp->copies=temp->copies+1;
        }
        else
        {
            printf("book ID not found\n");
            return;
        }
        temp=temp->next;
    }
}

void display(struct node **head)
{
    struct node *temp;
    temp=*head;
    while(temp!=0)
    {
        printf("Book Name:%s\n",temp->b_name);
        printf("Author Name:%s\n",temp->author);
        printf("price:%d\n",temp->price);
        printf("book id:%d\n",temp->id);
        printf("copies available:%d\n",temp->copies);

        temp=temp->next;
    }
}

void issue(struct node **head)
{
    char book[20];
    struct node *temp;
    temp=*head;
    printf("\nenter book name:");
    scanf("%s",book);
    while(temp!=0)
    {
        if(temp->copies<=0)
        {
            printf("book not available\n");
            return;
        }
        else
        {
            if(strcmp(temp->b_name,book)==0)
            {
                printf("book issued\n");
                temp->copies=temp->copies-1;
                return;
            }
            else
            {
                printf("book not found\n");
                return;
            }
            temp=temp->next;
        }
    }
}
/*void show(struct node **head)
{
    struct node *temp;
    temp=*head;
    while(head!=0)
    {
        printf("bookname:%s\n",temp->b_name);
        printf("author name:%s\n",temp->author);
        printf("book id:%s\n"temp->id);
        printf("")
    }
}*/

int generate()
{
    int num;
    //int i;
    srand(i);
    num=(rand()%(19256-12035+1))+12035;
    i++;
    return num;
}

int main()
{
    struct node *head=0,*tail=0;
    int ch=2,opt;
    while(ch)
    {
        printf("|_____________________________________|\n");
        printf("|1.enter book\n");
        printf("|2.delete book\n");
        printf("|3.display\n");
        printf("|4.issue book\n");
        printf("|5.return book\n");
        //printf("|6.show all book\n");
        printf("|_____________________________________|\n");
        printf("choose a option\n");
        scanf("%d",&opt);
        switch(opt)
        {
            case 1:insert(&head,&tail);break;
            case 2:delete(&head,&tail);break;
            case 3:display(&head);break;
            case 4:issue(&head);break;
            case 5:return_book(&head);break;
            //case 6:show(&head);break;
            default:printf("wrong input\n");
        }
        printf("____________________\n");
        printf("|1.continue| or |0.exit|\n");
        scanf("%d",&ch);
    }
    return 0;
}