/* QUES: check whether a number is even or odd without using % or division*/

#include<stdio.h>

int main()
{
    int num, bit;
    printf("Enter number:");

    /*handling invalid input*/
    if(scanf("%d", &num)!=1)
    {
        printf("invalid input");
        return 1;
    }

    /*checking the value of last bit*/
    bit = num & 1;
    if(bit == 0)
    {
        printf("even number");
    }
    else
    {
        printf("odd number");
    }

    return 0;
}