// Create a C program to search for a specific element in a 1D array and print its position if found.

#include <stdio.h>

int main()
{
    int a[5], i, search, found = 0;

    printf("Enter 5 numbers: ");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter search element: ");
    scanf("%d", &search);

    for(i = 0; i < 5; i++)
    {
        if(a[i] == search)
        {
            printf("Element found at position %d", i + 1);
            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Element not found");
    }

    return 0;
}