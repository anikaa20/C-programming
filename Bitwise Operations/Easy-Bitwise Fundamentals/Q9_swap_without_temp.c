/* QUES: Swap two integers without using a temp variable. */

#include<stdio.h>

int main()
{
    int A,B;

    /*user input and validation*/
    printf("Enter A:");
    if((scanf("%d",&A))!=1)
    {
        printf("invalid input");
        return 1;
    }
    printf("Enter B:");
    if((scanf("%d",&B))!=1)
    {
        printf("invalid input");
        return 1;
    }

    /*swapping using xor*/
    A=A^B;
    B=A^B;
    A=A^B;

    printf("\nAfter swapping:");
    printf("\nA: %d", A);
    printf("\nB: %d", B);

    return 0;

}