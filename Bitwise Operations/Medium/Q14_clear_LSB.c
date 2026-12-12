/* QUES: Clear the lowest set bit of an integer. */

#include<stdio.h>

void print_binary(unsigned int num)
{
    if(num>1)
    {
        print_binary(num>>1);
    }
    printf("%d", num & 1);
}

int main()
{
    unsigned int temp, result, mask;
    int num;
    int count=0;

    /*user input and validation*/
    printf("Enter Number:");
    if ((scanf("%d", &num))!=1)
    {
        printf("Invalid Input");
        return 1;
    }
    printf("\nBinary representation of i/p:");
    print_binary(num);

    temp= (unsigned int)num;
    if(temp!=0)
    {
        while(temp!=0)
        {
            result = temp & 1;
            count++;
            if(result==1)
            {
                break;
            }
            else
            {
                temp=temp>>1;
            }
        }
        mask = 1U<<(count-1);
        num=num^mask;
    }
    

    printf("\nOutput: %d",num);
    printf("\nBinary represntation of o/p:");
    print_binary(num);
}