#include <stdio.h>
int length_cal(char *);
int main()
{
    int n;
    char str[30];
    printf("enter string: \n");
    gets(str);
    n = length_cal(str);
    printf("length of string=%d\n", n);
    return 0;
}

int length_cal(char *str)
{
    int len = 0, i;
    for (i = 0; str[i] != '\0'; i++)
        len = len + 1;
    return len;
}