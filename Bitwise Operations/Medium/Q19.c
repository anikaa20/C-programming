/* QUES: Find the single number when every other number appears three times. */

#include<stdio.h>
#include<limits.h>

int main()
{
    int arr[]={2,3,4,5,7,5,3,4,2,9,5,2,4,3,7,7};
    int n=16;
    int i,j, count;
    unsigned int result=0;

    /*checking position of each bit*/
    for(i=0;i<sizeof(result)*CHAR_BIT;i++)
    {
        count=0;

        /* Counting set bits at position i */
        for(j=0; j<n; j++)
        {
            if(arr[j]&(1U<<i))
            {
                count++;
            }
        }

        /* Setting the corresponding bit */
        if(count%3!=0)
        {
            result= result|(1U<<i);
        }
    }

    printf("Single number: %u", result);
    return 0;
}