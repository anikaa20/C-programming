/* QUES: Divide a positive integer by 2 using bitwise operations. */

#include<stdio.h>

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
    unsigned int num, result;

    /*user input*/
    printf("Enter a number:");
    if((scanf("%u", &num))!=1)
    {
        printf("Invalid input");
        return 1;
    }
    printf("Binary repreentation of input:");
    print_binary(num);

    /* num>>n = [num/2^n] */
    result = num>>1;

    printf("\nOutput: %u", result);
    printf("\nBinary representation of o/p:");
    print_binary(result);
    return 0;
}