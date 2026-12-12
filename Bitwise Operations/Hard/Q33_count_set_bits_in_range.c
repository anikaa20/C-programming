/* QUES: Find the number of integers in [L,R] having exactly k set bits. */

#include<stdio.h>

int main()
{
    int L,R,count_bits=0,count_num=0;
    unsigned int bit, temp;
    int k;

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

    printf("K:");
    if((scanf("%d", &k))!=1 || k<0 || k>32)
    {
        printf("Invalid Input");
        return 1;
    }

    for(int i=L; i<=R; i++)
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
            count_num++;
        }
    }

    printf("Output: %d", count_num);
    return 0;
}