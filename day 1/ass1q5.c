#include<stdio.h>
int main()
{
    unsigned char c;
    int k;
    printf("enter character : ");
    scanf("%c",&c);
    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
    {
        printf("\nGiven number is alphabet \n%c",c^32);
      
    }
    else
    {
        printf("\ngiven character is not alphabet");
    }
    return 0;
}