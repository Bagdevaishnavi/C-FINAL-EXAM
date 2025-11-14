#include <stdio.h>
int main()
{
    int size, sum = 0;
    printf("Enter size of array :");
    scanf("%d", &size);
    int arr[size];
    printf("\n Enter elements of array :");
    for (int i = 0; i < size; i++)
    {
        printf("\n a[%d] :", i);
        scanf("%d", &arr[i]);
    }
    printf(" \n \n Revese element's are :");
    for (int i = size - 1; i >= 0; i--)
    {
        printf("%d, ", arr[i]);
    }
    for (int i = 0; i < size; i++)
    {
        sum = sum + arr[i];
    }
    printf(" \n\n Total of revese elenments is :%d", sum);

    return 0;
}