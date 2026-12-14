/* QUES: Implement bitwise AND,OR,XOR using NAND operations only. */

#include<stdio.h>

unsigned int NAND(unsigned int A, unsigned int B)
{
    return ~(A&B);
}

int main()
{
    unsigned int A,B;
    unsigned int temp1,temp2,temp3;
    unsigned int result_and, result_or, result_xor;

    /*user input and validation*/
    printf("Enter A:");
    if((scanf("%u",&A))!=1)
    {
        printf("inavlid input");
        return 1;
    }

    printf("Enter B:");
    if((scanf("%u",&B))!=1)
    {
        printf("inavlid input");
        return 1;
    }

    /*AND*/
    temp1= NAND(A,B);
    result_and= NAND(temp1, temp1);

    /*OR*/
    temp1= NAND(A,A);
    temp2= NAND(B,B);
    result_or= NAND(temp1, temp2);

    /*XOR*/
    temp1= NAND(A,B);
    temp2= NAND(A,temp1);
    temp3= NAND(B,temp1);
    result_xor= NAND(temp2, temp3);

    printf("\nAND: %u", result_and);
    printf("\nOR: %u", result_or);
    printf("\nXOR: %u", result_xor);

    return 0;
}