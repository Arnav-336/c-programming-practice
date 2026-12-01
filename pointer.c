#include<stdio.h>
int main()
{
    int a=5;
    int b=a;
    int *ptr,**ptr1;
    ptr=&a;
    printf("%d\n",a);
    printf("%d\n",&a);
    printf("%d\n",b);
    printf("%d\n",&b);
    printf("%d\n",ptr);
    printf("%d\n",&ptr);
    printf("%d",*ptr);
}