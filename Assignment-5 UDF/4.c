// Design a C program that includes a user-defined function to print the cube of a given number.

#include <stdio.h>

void cube()
{
    int n = 5;

    printf("Cube = %d", n * n * n);
}

int main()
{
    cube();

    return 0;
}