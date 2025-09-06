#include <stdio.h>
int ft_swap(int a,int b)
{
    int swap = 0;

    swap = a;
    a = b;
    b = swap;
    return 0;
}
int main ()
{
    int a = 1;
    int b = 5;
   ft_swap(a,b);
   return 0;

   printf("%i | %i",a,b);
}