/* QUES: Find the longest subarray whose XOR is 0. */

#include<stdio.h>

int main()
{
    int arr[]={2,3,4,65,8,7,5,6,4,2,3,5};
    int result_xor, start=0,end=0, length,max_length=0;
    int i,j, n=12;

    for(i=0;i<n-1;i++)
    {
        result_xor=0;
        for(j=i;j<n;j++)
        {
            result_xor = result_xor ^arr[j];
            length = j-i+1;
            if(result_xor==0 && length>max_length)
            {
                max_length=length;
                start=i;
                end=j;
            }
        }
    }

    printf("Maximum length: %d",max_length);
if(max_length==0)
{
    printf("\nNo subarray with XOR 0 exists");
}
else
{
    printf("\nLongest Subarray:");
    for(i=start; i<=end; i++)
    {
        printf("%d,", arr[i]);
    }
}

    return 0;

}