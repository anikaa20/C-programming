/* QUES: Multiply an integer by 2 or 4 using bitwise operations. */

#include<stdio.h>

void print_binary(unsigned long long num)
{
    if(num>1)
    {
        print_binary(num>>1);
    }
    printf("%d", num & 1);
}

int main()
{
    int num;
    unsigned long long value;
    long long m2,m4;

    /*user input and validation*/
    printf("Enter number:");
    if((scanf("%d", &num))!=1)
    {
        printf("Invalid input");
        return 1;
    }

    /* extracting the value and the sign.*/
    if(num<0)
    {
        value = -(long long)num;
    }
    else
    {
        value = num;
    }

    /* number<<i = 2^i */
    m2= value<<1;
    m4= value<<2;

    /*restoring the orignal sign*/
    if(num<0)
    {
        m2= -m2;
        m4= -m4;
    }

    printf("\nmultiplying by 2: %lld", m2);
    printf("\tBinary represenattion:");
    print_binary(m2);
    printf("\nmultiplyinh by 4: %lld", m4);
    printf("\tBinary represenattion:");
    print_binary(m4);

    return 0;
}