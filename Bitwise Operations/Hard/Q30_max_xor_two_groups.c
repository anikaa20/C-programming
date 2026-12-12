/* QUES:Find the maximum XOR obtainable by selecting two elements from diff groups */

#include<stdio.h>

int main()
{
    int arr1[]={2,3,4,65,8,7,5,6,4,2,3,5};
    int arr2[]={5,7,6,21,34,7,9};
    int result_xor, num1=arr1[0],num2=arr2[0];
    int i,j, n1=12,n2=7;
    int max_xor=arr1[0]^arr2[0];
    for(i=0;i<n1;i++)
    {
        for(j=1;j<n2;j++)
        {
            result_xor = arr1[i]^arr2[j];
            if(result_xor>max_xor)
            {
                max_xor=result_xor;
                num1=arr1[i];
                num2=arr2[j];
            }
        }
    }

    printf("Maximum XOR: %d",max_xor);
    printf("\nFirst number: %d",num1);
    printf("\nSecond number: %d",num2);

    return 0;

}