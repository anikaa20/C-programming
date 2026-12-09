#include<stdio.h>
#include<stdlib.h>
#include<string.h>

char *dynamic_memory_allocation()
{
    char *a;
    int capacity=5;
    int length=0;
    int ch;
    a = malloc(capacity);
    while((ch =getchar()) !='\n' && ch!=EOF )
    {
        if(length==capacity-1)
        {
            capacity = capacity + 2;
            char *temp=realloc(a,capacity);
            a=temp;
        }
        a[length]=ch;
        length++;
    }
    a[length]='\0';
    return a;
}
int main()
{
    char *input1, *input2;

    /*user input*/
    printf("Enter the first string:");
    input1 = dynamic_memory_allocation();

    printf("Enter the second string:");
    input2 = dynamic_memory_allocation();

    /*reallocating memory before concatination*/
    int len1 =strlen(input1);
    int len2 =strlen(input1);
    char *temp = realloc(input1, len1 + len2 + 1);
    input1=temp;

    /*concatination*/
    int i=0;
    for(i=0;i<len2;i++)
    {
        input1[len1+i]=input2[i];
    }
    input1[len1+i]='\0';

    printf("%s", input1);
    
    free(input1);
    free(input2);

    return 0;
}