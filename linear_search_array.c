#include<stdio.h>
int main()
{
    int arr[50],index,size,val,flag;
    printf("Enter the size of an array: ");
    scanf("%d",&size);
    for(index=0;index<size;index++)
    {
        printf("Enter values: ");
        scanf("%d",&arr[index]);
    }
    printf("Enter the value you want to search for: ");
    scanf("%d",&val);
    for(index=0;index<size;index++)
    {
        if(arr[index]==val)
        {
            flag=1;
            printf("%d is present in the array",val);
        }
    }
    if(flag==0)
    {
        printf("%d is not present in the array",val);
    }
}