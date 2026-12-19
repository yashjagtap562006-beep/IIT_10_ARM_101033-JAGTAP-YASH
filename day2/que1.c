#include<stdio.h>
#define BV(n) (1<<n)
int main()
{
    long int reg=0x00FAFAFA;
    printf("orignal reg value : %x",reg);
    reg=reg&~(BV(8)|BV(9)|BV(10)|BV(11));
     printf("\nModified reg value : %x",reg);
     return 0;
}
