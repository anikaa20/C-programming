/*QUESTION: minimum number of bit flips required to convert a given integer into a target integer*/

#include<stdio.h>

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
    unsigned int num1, num2, bit1=0,bit2=0;
    int count=0;
    
    /*user input*/
    printf("Enter a number:");
    scanf("%u", &num1);
    printf("Enter the target number:");
    scanf("%u", &num2);

    printf("\nbinary equivalent of input number:");
    print_binary(num1);
    printf("\nbinary equivalent of target number:");
    print_binary(num2);

    /* performing element-wise XOR and incresing the count if o/p=1 */
    while(num1!=0 || num2!=0)
    {
        bit1= num1&1;
        bit2= num2&1;
        if(bit1^bit2)
        {
            count++;
        }
        num1= num1>>1;
        num2= num2>>1;
    }

    printf("\nNumber of bits to flip:%d",count);

    return 0;
}