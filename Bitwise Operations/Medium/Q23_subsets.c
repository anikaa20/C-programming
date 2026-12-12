/* QUES: Generate all subsets of a set using bitmasks. */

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
    unsigned int num,subset;

    /*user input and validation*/
    printf("Enter Number:");
    if((scanf("%u",&num))!=1)
    {
        printf("Invalid Input");

        return 1;
    }
    subset = num;
    printf("Subsets:");
    while(1)
    {
        printf("\n");
        print_binary(subset);
        if(subset==0)
        {
            break;
        }
        subset =(subset-1)&num;
    }
    return 0;
}