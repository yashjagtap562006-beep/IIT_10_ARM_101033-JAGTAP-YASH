#include <stdio.h>
void binary(unsigned int num)
{
    int i;
    for(i = 31; i >= 0; i--)
    {
        printf("%u", (num >> i) & 1);
    }
}
int main()
{
    unsigned int a, b, result;
    int choice;
    printf("Enter two numbers: ");
    scanf("%u %u", &a, &b);
    printf("\n1. Bitwise AND");
    printf("\n2. Bitwise OR");
    printf("\n3. Bitwise XOR");
    printf("\n4. Bitwise NOT");
    printf("\n5. Left Shift");
    printf("\n6. Right Shift");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1:
            result = a & b;
            break;
        case 2:
            result = a | b;
            break;
        case 3:
            result = a ^ b;
            break;
        case 4:
            result = ~a;
            break;
        case 5:
            if(b >= 32)
            {
                printf("Invalid shift position");
                return 0;
            }
            result = a << b;
            break;
        case 6:
            if(b >= 32)
            {
                printf("Invalid shift position");
                return 0;
            }
            result = a >> b;
            break;
        default:
            printf("Invalid choice");
            return 0;
    }
    printf("\nDecimal result = %u", result);
    printf("\nBinary result = ");
    binary(result);
    return 0;
}