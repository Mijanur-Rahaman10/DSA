#include<stdio.h>
void Insertion_sort(int a[],int);
void display(int a[],int);
int main()
{
    int a[10],n,i;
    printf("enter size\n");
    scanf("%d",&n);
    printf("enter elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    display(a,n);
    Insertion_sort(a,n);
    display(a,n);
    return 0;
}
void Insertion_sort(int a[],int n)
{
        for(int i=1;i<n;i++)
        {
        int temp=a[i];
        int j=i-1;
        while(a[j]>temp && j>=0)
            {
                a[j+1]=a[j];
                j=j-1;
            }
        a[j+1]=temp;
        }
}

void display(int a[], int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    printf("\n");
}
