/* Develop C programs to display the following series using for, while, and do while loops:
   1, 4, 9, 16, ... ... ... 81, 100 */

#include<stdio.h>
int main()
{
    int i;
    i = 1;
    do
    {
        ;
        printf("%d\t", i * i);
        i++;
    }
    while(i <= 10);

    return 0;
}
