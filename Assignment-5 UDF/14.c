/* Construct a C program that includes a user-defined function to calculate and return the square of a
given number. The function should take an integer as an argument. */

#include <stdio.h>

int square(int n)
{
    return n * n;
}

int main()
{
    int result;

    result = square(5);

    printf("Square = %d", result);

    return 0;
}