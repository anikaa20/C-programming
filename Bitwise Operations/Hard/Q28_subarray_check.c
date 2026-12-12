/* QUES: Count the number of subarrays with XOR equal to k. */

#include<stdio.h>

int main()
{
    unsigned int arr[]={4,2,2,6,4};
    unsigned int result, k=4;
    int n= 4, count=0;

    /*finding all possible subarrays*/
    for(int i=0;i<n;i++)
    {
        result=0;
        for(int j=i;j<n;j++)
        {
            result = result^arr[j];
            if(result==k)
            {
                count++;
            }
        }
    }
    printf("Count of subarray: %d", count);
    return 0;
}