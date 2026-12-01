// Create a C program that includes a user-defined function to print the first 10 numbers of the Fibonacci series

#include <stdio.h>

void fibonacci()
{
    int a = 0, b = 1, c, i;

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }
}

int main()
{
    fibonacci();

    return 0;
}