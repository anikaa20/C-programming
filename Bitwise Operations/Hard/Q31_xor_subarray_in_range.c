/* QUES: Find the maximum XOR of a suubarray within a given range of indices. */

#include<stdio.h>

int main()
{
    unsigned int result, max_xor=0;
    int L,R, start=0, end=0;

    /*user input and validation*/
    printf("Lower Limit:");
    if((scanf("%d", &L))!=1)
    {
        printf("Invalid Input");
        return 1;
    }
    printf("Upper Limit:");
    if((scanf("%d", &R))!=1 || L>R)
    {
        printf("Invalid Input");
        return 1;
    }
    start=L;
    end=L;

    /*finding all possible subarrays*/
    for(int i=L;i<R;i++)
    {
        result=0;
        for(int j=i;j<R;j++)
        {
            result = result^(unsigned int)j;
            if(result>max_xor)
            {
                max_xor=result;
                start=i;
                end=j;
            }
        }
    }
    printf("Max XOR: %u", max_xor);
    printf("\nSubarray range:[%d, %d]", start, end);
    return 0;
}