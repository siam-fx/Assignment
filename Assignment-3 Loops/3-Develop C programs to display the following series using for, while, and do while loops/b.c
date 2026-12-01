/* Develop C programs to display the following series using for, while, and do while loops:
   2, 4, 6, 8, … … … 98, 100 */

#include<stdio.h>
int main()
{
 int i;
 i = 2;
 while(i <= 100){
    printf("%d\t" , i);
     i+=2;
 }

 return 0;
}
