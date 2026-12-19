#include<stdio.h>
void swap(int a,int b)
{
    a=a^b;

    b=b^a;
    a=b^a;

   
}
int main()
{
    int a,b;
    
    printf("enter a=");
    scanf("%d",&a);
    printf("enter b=");
    scanf("%d",b);
   
    swap(a,b);
     printf("After swapping a=%d\nb=%d",a,b);
    
    



}