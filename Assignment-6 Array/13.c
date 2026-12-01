// Develop a C program that reverses the order of elements in a one-dimensional array of integers and prints the reversed array

#include <stdio.h>

int main()
{
    int a[5], i;

    printf("Enter 5 numbers: ");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Reversed array: ");

    for(i = 4; i >= 0; i--)
    {
        printf("%d ", a[i]);
    }

    return 0;
}