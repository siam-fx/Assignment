// Create a C program that includes a user-defined function to print the first 10 natural numbers.

#include <stdio.h>

void natural()
{
    int i;

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", i);
    }
}

int main()
{
    natural();

    return 0;
}