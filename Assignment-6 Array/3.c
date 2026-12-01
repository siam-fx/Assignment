// Create a C program to initialize an array (1D) with 5 integers and print the array elements with its index

#include <stdio.h>

int main()
{
    int arr[5] = {1 , 2 , 3 , 4 , 5};
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("Index %d = %d\n" , i , i[arr]);
    }

    return 0;
}
