#include<stdio.h>
int main()
{
    unsigned int count=0;
    unsigned int num;
    unsigned char mask=0x80;
    printf("enter number : ");
    scanf("%d",&num);
    while(mask)
    {
        if(num&mask)
        {
            count++;
        }
        mask=mask>>1;
    }
    printf("bits in number are: %d",count);
    return 0;
}