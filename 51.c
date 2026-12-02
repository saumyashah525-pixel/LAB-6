#include<stdio.h>
int main ()
{
    int a[5],c;

    printf("Enter value");
    for(int i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("\n");

    for(int i=0;i<5;i++)
    {
       for(int j=0;j<i;j++)
       {
        c=a[i];
        a[i]=a[j];
        a[j]=c;
       }
    }
    for(int i=0;i<5;i++)
    {
        printf("%d",a[i]);
    }
    printf("\n");
}