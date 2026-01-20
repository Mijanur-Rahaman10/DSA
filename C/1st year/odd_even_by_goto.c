#include <stdio.h>
int main()
{
    int i, x;
    printf("enter x value\n");
    scanf("%d", &x);

    if (x % 2 == 0)
        goto even; // jump to even
    else
        goto odd; // jump to even
odd:
    printf("odd number=%d\n", x);
    return;
even:
    printf("even number=%d\n", x);
    return 0;
}