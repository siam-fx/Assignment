//Write a C program to initialize an array (1D) with 5 integers and print the array elements.

#include <stdio.h>

int main()
{
    int arr[5] = {1 , 2 , 3 , 4 , 5};
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("%d" , arr[i]);
    }

    return 0;
}
