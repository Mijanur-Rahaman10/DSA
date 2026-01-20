#include <stdio.h>
struct student
{
  char name[30];
  int roll_no;
  int ph_no;
};
int main()
{
  struct student a1, a2, a3;
  printf("enter the name of first student:\n");
  scanf("%s", a1.name);
  printf("roll no\n");
  scanf("%d", &a1.roll_no);
  printf("phone no\n");
  scanf("%d", &a1.ph_no);

  printf("enter the name of 2nd student: \n");
  scanf("%s", a2.name);
  printf("roll no \n");
  scanf("%d", &a2.roll_no);
  printf("phone no=\n");
  scanf("%d", &a2.ph_no);

  printf("enter the name of 3rd student:\n");
  scanf("%s", a3.name);
  printf("roll=\n");
  scanf("%d", &a3.roll_no);
  printf("phone no=\n");
  scanf("%d", &a3.ph_no);

  printf("______________________________________________________________\n");


  printf("the name of first student: %s\n", a1.name);
  printf("roll=%d\n", a1.roll_no);
  printf("phone no=%d\n", a1.ph_no);

  printf("the name of second student: %s\n", a2.name);
  printf("roll=%d\n", a2.roll_no);
  printf("phone no=%d\n", a2.ph_no);

  printf("the name ofthird  student: %s\n", a3.name);
  printf("roll=%d\n", a3.roll_no);
  printf("phone no=%d\n", a3.ph_no);
  return 0;
}