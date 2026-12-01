// Create a C program that includes a user-defined function to print the first 10 even numbers.

#include <stdio.h>

void even()
{
    int i;

    for(i = 2; i <= 20; i += 2)
    {
        printf("%d ", i);
    }
}

int main()
{
    even();

    return 0;
}