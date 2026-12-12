/* QUES: Determine whether two integers have opposite signs without comparison. */

#include<stdio.h>

int main()
{
    int num1, num2;
    unsigned int mask, result;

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

    /* extracting the left most bit after performing XOR*/
    mask=1U<<31;
    result= num1 ^ num2;
    result=result&mask;
    if(num1==0 || num2==0)
    {
        printf("Zero is neither positive nor negative");
    }
    else if( result==0)
    {
        printf("Numbers have same sign");
    }
    else
    {
        printf("Numbers are different signs");
    }

    return 0;
}