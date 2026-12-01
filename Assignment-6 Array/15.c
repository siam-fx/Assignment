// Write a C program to copy all elements from one array into another array. The original array should be initialized with user input.

#include <stdio.h>

int main()
{
    int a[5], b[5], i;

    printf("Enter 5 numbers: ");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < 5; i++)
    {
        b[i] = a[i];
    }

    printf("Original array: ");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\nCopied array: ");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", b[i]);
    }

    return 0;
}