/* QUES: Check whether a number is a power of 2. */

#include<stdio.h>

int main()
{
    unsigned int num, result=0;
    
    /*user input and validation*/
    printf("Enter number:");
    if((scanf("%u",&num))!=1)
    {
        printf("Invalid input");
        return 1;
    }

    while(num>1 && num%2==0)
    {
        num =num>>1;
    }
    if(num==1)
    {
        printf("Number is a power of 2");
    }
    else
    {
        printf("Number is not a power of 2");
    }
    return 0;
}