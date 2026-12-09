#include<stdio.h>
#include<stdlib.h>

int main()
{
    int num, temp, length=0,i=0,k=0,separator ;
    int *a=malloc(sizeof(int));

    /*user input*/
    printf("Enter a sequence:");

    do
    {
        /*accepting the seq, dynamically allocating memory for each and storing them in an array*/
        int *temp = realloc(a, (length+1)*sizeof(int));
        a=temp;
        if(scanf("%d", &a[i]) != 1)
        {
            printf("Invalid input");
            free(a);
            return 1;
        }
        length++;
        i++;
        separator=getchar();

        /*handling spaces before a comma*/
        while(separator == ' ' || separator =='\t')
        {
            separator = getchar();
        }
    } while (separator ==',');

    /*Fibonacci verification*/
    int p=2;
    while(p<length && a[p]==(long long)a[p-1]+a[p-2])
    {
        p++;
    }
    if (length>=3 && p==length)
    {
        printf("The entered sequence is a fibonacci sequence");
    }
    else
    {
        printf("The entered sequence is not a fibonacci sequence");
    }
    free(a);
    return 0;
}