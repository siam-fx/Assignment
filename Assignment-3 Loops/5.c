// Write a C program to display the multiplication table for a given number using a for loop.

#include<stdio.h>
int main()
{
    int i , num;

    printf("Enter a number: ");
    scanf("%d" , &num);

     printf("Multiplication table for %d:\n", num);
    for(i = 1; i<= 10; i++)
    {
        printf("%d * %d = %d\n" , num , i , num * i);
    }

    return 0;
}
