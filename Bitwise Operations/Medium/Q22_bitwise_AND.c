/* QUES: Find bitwise AND of all integers in a range [L,R]. */

#include<stdio.h>

int main()
{
    int L,R;

    /*user input and validation*/
    printf("Lower Limit:");
    if((scanf("%d", &L))!=1)
    {
        printf("Invalid Input");
        return 1;
    }
    printf("Upper Limit:");
    if((scanf("%d", &R))!=1 || L>R)
    {
        printf("Invalid Input");
        return 1;
    }

    int result=L;
    for(int i=L; i<R; i++)
    {
        result=result & i;
    }

    printf("Output: %d", result);
    return 0;
}