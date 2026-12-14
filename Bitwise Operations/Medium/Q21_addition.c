/* QUES: add two integers without using +,-. */

#include<stdio.h>

int main()
{
    unsigned int A,B,carry;
    int num1, num2;

    /*user input and validation*/
    printf("Enter A:");
    if((scanf("%u",&num1))!=1)
    {
        printf("Invalid input");
        return 1;
    }
    printf("Enter B:");
    if((scanf("%u",&num2))!=1)
    {
        printf("Invalid input");
        return 1;
    }
    A= (unsigned int)num1;
    B= (unsigned int)num2;

    /*addition using bitwise operations.*/
    while(B!=0)
    {
        carry= A&B;
        A= A^B;
        B= carry<<1;
    }

    printf("Sum: %d",(int)A);
    return 0;
}