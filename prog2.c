#include<stdio.h>
int main()
{
    int size , total = 0;
    printf("Enter size of array:");
    scanf("%d" , &size);
    int array[size];
    for (int i = 0; i < size; i++)
    {
        printf("array[%d] : ",i);
        scanf("%d" , &array[i]);
    }
    printf("\n You entered elements :\n");
    for (int i = 0; i < size; i++)
    {
        printf(" %d , ",array[i]);
    }
    for (int i = 0; i < size; i++)
    {
        total = total + array[i];
    }
        printf("\n\n Total of array elenment is : %d", total);
        
    return 0;
}