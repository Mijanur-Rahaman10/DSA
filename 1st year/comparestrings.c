#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main()
{
    char str1[30];
    char str2[30];
    printf("enter name: ");
    gets(str1); // input
    printf("enter name : ");
    gets(str2);
    for (int i = 0; str1[i] != '\0' || str2[i] != '\0'; i++)
    {
        if (str1[i] != str2[i])
        {
            printf("not same string\n");
            exit(0);
        }
    }
    printf("same\n");
    return 0;
}