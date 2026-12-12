/* QUES: Reverse the bits of a 32 bit unsigned integer. */

#include<stdio.h>

void print_binary(unsigned int num)
{
    for(int i = 31; i >= 0; i--)
    {
        printf("%u", (num >> i) & 1U);
    }
}

int main()
{
    unsigned int num, last_bit, result=0;

    /*user input and validation*/
    printf("Enter Number:");
    if((scanf("%u",&num))!=1)
    {
        printf("Invalid Input");
        return 1;
    }
    printf("Binary representation of i/p:");
    print_binary(num);

    /*extracting the last bit , OR it to the result and left shift the result*/
    for(int i=0; i<32; i++)
    {
        last_bit= num & 1;
        result=result<<1;
        result= result | last_bit;
        num=num>>1;
    }

    printf("\noutput:%u", result);
    printf("\nBinary Representation of o/p:");
    print_binary(result);

    return 0;
}