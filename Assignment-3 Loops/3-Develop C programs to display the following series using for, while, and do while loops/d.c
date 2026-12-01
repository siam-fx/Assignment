/* Develop C programs to display the following series using for, while, and do while loops:
   5, 10, 15, ... ... ... 95, 100 */

#include<stdio.h>
int main()
{
    int i;
    for(i = 5; i <= 100; i+=5) 
    {
        printf("%d\t" , i);
    }
    return 0;
}