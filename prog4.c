#include<stdio.h>
int cube(int *p)
{
    return *p * *p * *p;
}
int main()
{
    printf("*** This is cube founder progrram***");
    int size;
    printf("\n Enter array size :");
    scanf("%d" , &size);
    int array[size];

    for (int i = 0; i < size; i++)
    {
        printf("array[%d] :" , i);
        scanf("%d" , &array[i]);
    }
    printf("\n You Entered elenments are :");
    for (int i = 0; i < size; i++)
    {
        printf(" %d" , array[i]);
    }
    printf("\n The cube of elenments are :");
    for (int i = 0; i < size; i++)
    {
        printf(" %d," , cube(&array[i]));
    }
    

    

    return 0;
}