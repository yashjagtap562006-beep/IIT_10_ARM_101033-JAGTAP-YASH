#include<stdio.h>
#define BV(n) (1<<n)
int main()
{
    long int reg=0x104a0000;
    //long int value;
    char value=0x52;
  

    printf("Orignal Reg value : %x",reg);

    reg=reg & ~(BV(8)|BV(9)|BV(10)|BV(11)|BV(12)|BV(13)|BV(14)|BV(15)) |value<<8;
    printf("Modified Reg value : %x",reg);
   
     return 0;
}
