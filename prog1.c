#include <stdio.h>
int main()
{
    printf("***Simple calculator progrram***");

    int a, b, choice;
    printf("\n Enter value of a:");
    scanf("%d", &a);

    printf("\nEnter value of b:");
    scanf("%d", &b);

    printf("\n Enter 1 for +");
    printf("\n Enter 2 for -");
    printf("\n Enter 3 for *");
    printf("\n Enter 4 for /");
    printf("\n Enter 0 for exit :");
    printf("\n Enter any choice :");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("The sum of a and b is :%d", (a + b));
        break;
    case 2:
        printf("The subscrication  of a and b is :%d", (a - b));
        break;
    case 3:
        printf("The multipication of a and b is : %d", (a * b));
        break;
    case 4:
        printf("The division of a and b is :%d", (a / b));
        break;
    case 0:
        break;    
    default:
        break;
    }

    return 0;
}