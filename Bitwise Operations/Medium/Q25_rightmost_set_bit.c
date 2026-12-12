/* QUES: Find the position of the rightmost set bit. */

#include<stdio.h>

int main()
{
    unsigned int num, result=0;
    int count=0;

    /*user input and verification*/
    printf("Enter Number:");
    if((scanf("%u", &num))!=1)
    {
        printf("Invalid input");
        return 1;
    }

    /*extracting the right most bit using AND*/
    if(num==0)
    {
        printf("Number is 0");
        return 1;
    }
    else
    {
        while(num!=0)
        {
            result = num&1;
            if(result==1)
            {
                break;
            }
            count++;
            num=num>>1;
        }
    }
    printf("posiiton of rightmost set bit: %d", count);
    return 0;
}