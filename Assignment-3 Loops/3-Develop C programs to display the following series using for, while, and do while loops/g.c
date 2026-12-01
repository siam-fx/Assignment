/* Develop C programs to display the following series using for, while, and do while loops:
   1, 8, 27, ... ... ...729, 1000 */

#include<stdio.h>
int main()
{
    int i;
    for(i = 1; i <= 10; i++) 
    {
        printf("%d\t" , i * i * i);
    }
    return 0;
}