#include<stdio.h>
#include<string.h>
int main()
{
    int v=0,c=0;
    int i;
    char ch;
    char str[40];
    printf("enter string: ");
    gets(str);
    for(i=0;str[i]!='\0';i++)
    {
        ch=str[i];
        if(ch=='i'||ch=='I'||ch=='o'||ch=='O'||ch=='u'||ch=='U'||ch=='a'||ch=='A'||ch=='e'||ch=='E')
           {
            v++;
           }
        else if (ch==' ')
           continue;
        else
            {
              c++;
            }
    }
    printf("%d\n",v);
    printf("%d\n",c);
    return 0;
}