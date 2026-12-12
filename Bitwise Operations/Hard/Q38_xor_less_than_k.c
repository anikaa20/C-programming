/* QUES: Count pairs in an array whose XOR is less than k. */

#include<stdio.h>

int main()
{
    int arr[]={2,3,4,65,8,7,5,6,4,2,3,5};
    int result_xor;
    int i,j, n=12,k, count=0;

    /*user input and validation*/
    printf("Enter K:");
    if((scanf("%d", &k))!=1)
    {
        printf("Invalid Input");
        return 1;
    }

    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            result_xor = arr[i]^arr[j];
            if(result_xor<k)
            {
                count++;
            }
        }
    }

    printf("Number of pairs: %d",count);
    return 0;

}