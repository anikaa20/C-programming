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
    char *str1;
    int length=0, i=0;

    /*user input*/
    printf("enter string:");
    str1= dynamic_memory_allocation();

    /*string reversal*/
    length=strlen(str1);
    char str2[length + 1];
    for(int j=length-1; j>=0;j--)
    {
        str2[i]=str1[j];
        i++;
    }
    str2[i]='\0';

    printf("output: %s",str2);
    return 0;
}
