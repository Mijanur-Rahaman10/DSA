#include<stdio.h>
#include<string.h>
struct student{
    char name[30];
    int roll;
    float marks;
};
int main()
{
    //compile time initialization
    struct student s={"ram",20,60.91};
    printf("%s %d %f",s.name,s.roll,s.marks);
    return 0;

    //designated initialization
    struct student s={.roll=20,.name="ram",};
    printf("%d %s",s.roll,s.name);
    return 0;

    //compile time initialization
    struct student s;
    printf("enter students details\n");
    scanf("%s %d %f",s.name,&s.roll,&s.marks);
    printf("%s %d %f\n",s.name,s.roll,s.marks);
    return 0;

}