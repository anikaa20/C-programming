#include<stdio.h>

void print_binary(unsigned int num)
{
    if(num>1)
    {
        print_binary(num>>1);
    }
    printf("%u", num & 1);
}

int main()
{
    unsigned int num,result=0;

    /*user input*/
    printf("Enter number (decimal format): ");
    scanf("%u", &num);
    printf("decimal input: %u",num);
    printf("\nbinary equivalent of input:");
    print_binary(num);

    /*extracting the last bit and appending it in result variable*/
    printf("\nReversed binary:");
    while(num!=0)
    {
        int bit = (num & 1);
        printf("%u", bit);
        result = (result<<1) | bit;
        num = num>>1;
    }

    printf("\nDecimal output: %u", result);
    return 0;
}