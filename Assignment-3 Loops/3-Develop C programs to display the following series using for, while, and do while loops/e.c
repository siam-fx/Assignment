/* Develop C programs to display the following series using for, while, and do while loops:
   1, 4, 7, 10, ... ... ... 97, 100 */

#include<stdio.h>
int main()
{
 int i;
 i = 1;
 while(i <= 100)
 {
    printf("%d\t" , i);
    i+=3;
 }

 return 0;
}