/* QUES: Find the minimum number of operations to transform A into B using bit operations. */

#include<stdio.h>
#include<limits.h>

int main()
{
    int num1, num2, count=0;
    unsigned int result;

    /*user input and validation*/
    printf("Enter first Number:");
    if((scanf("%d",&num1))!=1)
    {
        printf("Invalid Input");

        return 1;
    }
    printf("Enter second number:");
    if((scanf("%d",&num2))!=1)
    {
        printf("Invalid Input");

        return 1;
    }

    /*using XOR to check the number of bits to be flipped*/
    result=num1^num2;
    for(int i = 0; i<sizeof(result)*CHAR_BIT; i++)
    {
        if(result & (1U<<i))
        {
            num1=num1^(1U<<i);
            count++;
        }
    }
    printf("Minimum number of operations: %d", count);
    return 0;
}