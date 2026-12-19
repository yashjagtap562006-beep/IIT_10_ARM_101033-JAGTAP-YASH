#include<stdio.h>
#define BV(n) (1<<n)
int main(){
    int num,c,n;
   
 printf("enter the number");
    scanf("%d",&num);
    // while(1){
    printf("enter choice :\n 1. check whether nth bit is set or reset\n2.set nth bit\n3.clear nth bit\n4.toggle nth bit\n");
    scanf("%d",&c);
    printf("enter nth bit ");
    scanf("%d",&n);
    switch(c)
    {
        case 1:
       
    if(num&BV(2))
    {
      printf("set");
    }
    else
    {
        printf("clear");
    }
    break;

    case 2:
    
    num=num|BV(n);
    printf("\noutput : %d",num);
    break;

    case 3:
    num=num & ~BV(n);
    printf("\noutput : %d",num);
break;
    case 4:
     num=num^BV(n);
     printf("\noutput : %d",num);

    
    default:
    printf("----");
    break;
}

return 0;
}