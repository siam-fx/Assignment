/* Develop C programs to display the following series using for, while, and do while loops:
   1, 3, 5, 7, … … … 97, 99 */

#include<stdio.h>
int main()
{
 int i;
 i = 1;
 do{
    printf("%d\t" , i);
    i+=2;
 }while(i <= 99);

 return 0;
}
