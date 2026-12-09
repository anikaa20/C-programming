/* QUESTION: Swap the ith and jth bit*/

#include<stdio.h>
#include<limits.h>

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
    unsigned int num, bit_i, bit_j, mask_i, mask_j;
    int i,j;

    /*user input*/
    printf("Enter a number:");
    scanf("%u", &num);

    printf("\nEnter the positions of i-th bit:");
    scanf("%d", &i);

    printf("\nEnter the positions of j-th bit:");
    scanf("%d", &j);

    printf("\nBinary equivalent of input number:");
    print_binary(num);

    /*validating input*/
    if(i<0 || j<0 || i>=sizeof(num)*CHAR_BIT || j>=sizeof(num)*CHAR_BIT)
    {
        printf("invalid bit positions");
        return 1;
    }

    /*extracting ith and jth bit*/
    bit_i = (num >> i) & 1;
    bit_j = (num >> j) & 1;

    /*swapping the bits if they are different*/
    if (bit_i != bit_j)
    {
        mask_i =1U <<i;
        mask_j =1u <<j;
        num= num ^ mask_i;
        num= num ^ mask_j;
    }

    printf("\nNumber after swapping: %u", num);
    printf("\nBinary equivalent of o/p number:");
    print_binary(num);
    return 0;
}