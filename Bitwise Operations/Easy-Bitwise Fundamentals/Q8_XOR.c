/* QUES: Find XOR between two integers. */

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
    int num1, num2, result;

    printf("Enter 1st integer:");
    if((scanf("%d", &num1))!=1)
    {
        printf("Invalid input");
        return 1;
    }

    printf("Enter 2nd integer:");
    if((scanf("%d", &num2))!=1)
    {
        printf("Invalid input");
        return 1;
    }

    result = num1 ^ num2;

    printf("\nbinary representation of 1st integer:");
    print_binary(num1);
    printf("\nbinary representation of 2nd integer:");
    print_binary(num2);
    printf("\noutput: %d", result);
    printf("\nBinary representation of o/p:");
    print_binary(result);
}