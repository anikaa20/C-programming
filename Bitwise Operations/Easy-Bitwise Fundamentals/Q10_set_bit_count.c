/* QUES: Count the number of set bits in an integer. */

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
    int count=0;

    /*user input and validation*/
    printf("Enter Number:");
    if((scanf("%u", &num))!=1)
    {
        printf("Invalid Input");
        return 1;
    }

    printf("Binary representation of i/p:");
    print_binary(num);

    /*extracting the rightmost bit to count set bits*/
    while(num!=0)
    {
        result= num & 1;
        if(result == 1)
        {
            count++;
        }
        num =num>>1;
    }

    printf("\nCount of set bits: %d", count);
    return 0;
}
