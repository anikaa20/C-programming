/* QUES: Find the minimum XOR sum when pairing elements of two arrays. */

#include<stdio.h>

int main()
{
    int arr1[]={1,3,4,5,6,7,30,19,12};
    int arr2[]={34,56,78,21,24,6,0,57,22};
    int n=9;
    int i,j,result_xor;
    int min_xor;

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            result_xor=arr1[i]^arr2[j];
            if(result_xor<min_xor)
            {
                min_xor=result_xor;
            }
        }
    }

    printf("Minimum XOR: %u", min_xor);
    return 0;
}