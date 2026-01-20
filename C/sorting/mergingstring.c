#include <stdio.H>
#include <string.h>
int main()
{
    char str1[30];
    char str2[30];
    int i, j, len1, len2;
    printf("enter string : ");
    gets(str1);
    printf("enter string: ");
    gets(str2);
    len1 = strlen(str1);
    len2 = strlen(str2);
    for (i = 0; str2[i] != '\0'; i++)
    {
        str1[len1 + i] = str2[i];
    }
    str1[len1 + i] = '\0';
    puts(str1);
    return 0;
}