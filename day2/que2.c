#include<stdio.h>
#define BV(n) (1<<n)
int main()
{
    long int reg=0x104a0fca;
    long int value;
    char mask=0x3f;
  

    value=reg>>19&mask;
    
    printf("Extracted value : %x",value);
     return 0;
}
