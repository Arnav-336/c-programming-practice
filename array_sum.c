#include<stdio.h>
int main()
{
    int arr[50],index,size,sum=0;
    printf("Enter the size of an array: ");
    scanf("%d",&size);
    for(index=0;index<size;index++)
    {
        printf("Enter values: ");
        scanf("%d",&arr[index]);
    }
    for(index=0;index<size;index++)
    {
        sum=sum+arr[index];
    }
    printf("SUM = %d",sum);
}