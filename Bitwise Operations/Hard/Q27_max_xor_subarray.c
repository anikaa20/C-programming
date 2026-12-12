/* QUES: Find the maximum XOR subarray. */


#include<stdio.h>

int main()
{
    unsigned int arr[]={8,1,2,12};
    unsigned int result, max_xor=0;
    int n= 4, start=0, end=0;

    /*finding all possible subarrays*/
    for(int i=0;i<n;i++)
    {
        result=0;
        for(int j=i;j<n;j++)
        {
            result = result^arr[j];
            if(result>max_xor)
            {
                max_xor=result;
                start=i;
                end=j;
            }
        }
    }
    printf("Max XOR: %u", max_xor);
    printf("\nSubarray:");
    for(int k=start;k<=end;k++)
    {
        printf("%u,", arr[k]);
    }
    return 0;
}