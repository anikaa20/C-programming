/* QUES: Clear the ith bit of a number(set it to 0). */

#include<stdio.h>
#include<limits.h>

void print_binary(unsigned int num)
{
    if(num>1)
    {
        print_binary(num>>1);
    }
    printf("%d", num & 1);
}

int main()
{
    unsigned int num, mask;
    int i;

    /*user input* and validation*/
    printf("Enter Number:");
    if(scanf("%u", &num)!=1)
    {
        printf("invalid input number");
        return 1;
    }

    printf("Position of bit to be cleared:");
    if(scanf("%d", &i)!=1 || i<0 || i >= sizeof(num)*CHAR_BIT)
    {
        printf("invalid position value");
        return 1;
    }

    printf("Binary representation of input:");
    print_binary(num);

    /*clearing the ith bit */
    mask = 1U << i;
    num = num & ~mask;
    printf("\nBinary representation of output:");
    print_binary(num);
    printf("\nOutput: %u", num);

    return 0;
}