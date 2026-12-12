/* QUES: Find the smallest number greater than N with the same number of set bits. */

#include<stdio.h>

int main()
{
    int N,count_bits=0,count_num=0;
    unsigned int bit, temp;
    int k=0;

    /*user input and validation*/
    printf("Enter N:");
    if((scanf("%d", &N))!=1)
    {
        printf("Invalid Input");
        return 1;
    }

    if(N==0)
    {
        printf("No such integer exists");
        return 0;
    }

    
    /*calculating set bits in N*/
    unsigned int temp_n;
    temp_n= (unsigned int)N;
    while(temp_n!=0)
    {
        unsigned int bit_n = temp_n&1;
        if(bit_n==1)
        {
            k++;
        }
        temp_n = temp_n>>1;
    }

    /* Finding the next number with k set bits */
    int i=N+1;
    while(i>N)
    {
        count_bits=0;
        temp=(unsigned int)i;
        while(temp!=0)
        {
            bit=temp&1;
            if(bit==1)
            {
                count_bits++;
            }
            temp=temp>>1;
        }
        if(count_bits==k)
        {
            break;
        }
        i++;
    }

    printf("Smallest integer greater than N with same number of set bits: %d", i);
    return 0;
}