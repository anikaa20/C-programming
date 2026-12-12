/* QUES: Find the maximum XOR of any two elements in an array. */

#include<stdio.h>

int main()
{
    int arr[]={2,3,4,65,8,7,5,6,4,2,3,5};
    int result_xor, num1,num2;
    int i,j, n=12;
    int max_xor=arr[0]^arr[1];
    for(i=0;i<n-1;i++)
    {
        for(j=1;j<n;j++)
        {
            result_xor = arr[i]^arr[j];
            if(result_xor>max_xor)
            {
                max_xor=result_xor;
                num1=arr[i];
                num2=arr[j];
            }
        }
    }

    printf("Maximum XOR: %d",max_xor);
    printf("\nFirst number: %d",num1);
    printf("\nSecond number: %d",num2);

    return 0;

}