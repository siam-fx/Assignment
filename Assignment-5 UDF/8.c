// Develop a C program that includes a user-defined function to print the first 10 odd numbers.

#include <stdio.h>

void odd()
{
    int i;

    for(i = 1; i <= 19; i += 2)
    {
        printf("%d ", i);
    }
}

int main()
{
    odd();

    return 0;
}