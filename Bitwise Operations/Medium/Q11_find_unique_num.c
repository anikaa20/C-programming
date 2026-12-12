/* QUES: Find the only number appearing once when every other number appears twice. */

#include<stdio.h>

int main()
{
    int arr[]={2,3,4,5,4,5,7,2,3};
    int i, result=0;
    
    /*using associate rule and (a^a)=0 rule*/
    for(i=0; i<9; i++)
    {
        result = result^arr[i];
    }

    printf("Non repeating element: %d", result);
    return 0;
}