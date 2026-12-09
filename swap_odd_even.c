/* QUESTION: Swaping even and odd bits bits*/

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

    printf("\nBinary equivalent of input number:");
    print_binary(num);


    /*swapping adjacent bits*/
    for(i=0; i< sizeof(num)*CHAR_BIT -1; i=i+2)
    {
        j=i+1;

        /*extracting adjacent bits*/
        bit_i = (num >> i) & 1;
        bit_j = (num >> j) & 1;

        /*swap bits if different*/
        if (bit_i != bit_j)
        {
            mask_i =1U <<i;
            mask_j =1u <<j;
            num= num ^ mask_i;
            num= num ^ mask_j;
        }
    }
    

    printf("\nNumber after swapping: %u", num);
    printf("\nBinary equivalent of o/p number:");
    print_binary(num);
    return 0;
}