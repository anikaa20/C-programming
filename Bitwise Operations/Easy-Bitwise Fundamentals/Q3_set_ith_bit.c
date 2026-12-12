/* QUES: set the ith bit of a number to 1. */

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

    printf("Position of bit to be set:");
    if(scanf("%d", &i)!=1 || i<0 || i >= sizeof(num)*CHAR_BIT)
    {
        printf("invalid position value");
        return 1;
    }

    printf("\nBinary representation of input:");
    print_binary(num);

    /*setting the ith bit to 1*/
    mask = 1U << i;
    num = num|mask;
    printf("\noutput:");
    print_binary(num);

    return 0;
}