// Write a C program to find the difference between the largest and smallest elements in a 1D array.

#include <stdio.h>

int main()
{
    int a[5], i;
    int max, min, difference;

    printf("Enter 5 numbers: ");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    max = a[0];
    min = a[0];

    for(i = 1; i < 5; i++)
    {
        if(a[i] > max)
            max = a[i];

        if(a[i] < min)
            min = a[i];
    }

    difference = max - min;

    printf("Difference = %d", difference);

    return 0;
}