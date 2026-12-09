#include<stdio.h>
#include<stdlib.h>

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
    char *str1, *str2;
    int result, i=0;

    /*user input*/
    printf("Enter first string:");
    str1 = dynamic_memory_allocation();

    printf("Enter second string:");
    str2 = dynamic_memory_allocation();

    /*string comaprison*/
    while(str1[i] == str2[i])
    {
        if(str1[i]=='\0') /*check for end of string*/
        {
            break;
        }
        i++;
    }
    result = (unsigned char)str1[i] - (unsigned char)str2[i];
    if(result == 0)
    {
        printf("Strings  are equal");
    }
    else if (result>0)
    {
        printf("First string is lexographically greater");
    }
    else
    {
        printf("Second string is lexographically greater");
    }

    free(str1);
    free(str2);
    return 0;
}