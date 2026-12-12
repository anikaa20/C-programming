/* QUES: Fnd the missing number in an array containing numbers from 0 to n. */

#include<stdio.h>

int main()
{
    /*assuming n=8*/
    int arr[]= {0,1,4,6,3,2,8,7};
    int i,result=0;

    /*using a^a=0 property*/
    for(i=0;i<8;i++)
    {
        result=result^i^arr[i];
    }
    result = result^8;
    printf("Missing number: %d", result);
    return 0;
}