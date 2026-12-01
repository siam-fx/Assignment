// Construct a C program that includes a user-defined function to print the square of a given number.

#include <stdio.h>

void square()
{
    int n = 5;

    printf("Square = %d", n * n);
}

int main()
{
    square();

    return 0;
}