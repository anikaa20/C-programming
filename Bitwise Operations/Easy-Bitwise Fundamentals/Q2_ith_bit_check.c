/* QUES: Check whether the ith bit of an integer is set or unset. */

#include<stdio.h>
#include<limits.h>

int main()
{
    int i,bit, num;

    /*user input* and validation*/
    printf("Enter Number:");
    if(scanf("%d", &num)!=1)
    {
        printf("invalid input number");
        return 1;
    }

    printf("Position of bit to be checked:");
    if(scanf("%d", &i)!=1 || i<0 || i >= sizeof(num)*CHAR_BIT)
    {
        printf("invalid position value");
        return 1;
    }

    /*extracting the ith bit*/
    bit=(num>>i) & 1;
    if (bit==0)
    {
        printf("bit is unset");
    }
    else
    {
        printf("bit is set");
    }

    return 0;

}