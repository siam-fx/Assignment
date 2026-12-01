// Design a C program that includes a user-defined function to calculate and return the sum of two given numbers. The function should accept two integers as arguments

#include <stdio.h>

int sum(int a, int b)
{
    return a + b;
}

int main()
{
    int result;

    result = sum(10, 20);

    printf("Sum = %d", result);

    return 0;
}