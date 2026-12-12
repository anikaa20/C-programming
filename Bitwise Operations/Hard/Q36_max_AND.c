/* QUES: Find the maximum AND value of any pair in an array. */

#include<stdio.h>

int main()
{
    int arr[]={2,3,4,65,8,7,5,6,4,2,3,5};
    int result_and, num1= arr[0],num2= arr[1];
    int i,j, n=12;
    int max_and=arr[0] & arr[1];
    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            result_and = arr[i] & arr[j];
            if(result_and>max_and)
            {
                max_and=result_and;
                num1=arr[i];
                num2=arr[j];
            }
        }
    }

    printf("Maximum AND: %d",max_and);
    printf("\nFirst number: %d",num1);
    printf("\nSecond number: %d",num2);

    return 0;

}