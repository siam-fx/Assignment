// Develop a C program to compute the sum of all elements in a one-dimensional array of integers. The array should be initialized with user input
#include <stdio.h>

int main()
{
    int arr[5] , i , sum = 0;

    printf("Enter 5 numbers: ");

    for(i = 0; i < 5; i++)
    {
        scanf("%d" , &arr[i]);
    }
    for(i = 0; i < 5; i++)
    {
        sum = sum + arr[i];
    }
    printf("Sum = %d" , sum);

    return 0;
}
