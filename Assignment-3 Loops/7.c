//Write a C program to count the number of digits in a given positive integer using a while loop.

#include <stdio.h>

int main()
{
    int n, count = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    while(n > 0)
    {
        count++;
        n = n / 10;
    }

    printf("Total digits = %d", count);

    return 0;
}