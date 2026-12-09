#include <stdio.h>
#include<string.h>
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
    char *str1;
    int length=0, i=0;

    /*user input*/
    printf("Enter string:");
    str1 = dynamic_memory_allocation();
    
    /*copying string from str1 to str2*/
    length=strlen(str1);
    char str2[length+1];
    for(i=0; i<length; i++)
    {
        str2[i]=str1[i];
    }
    str2[i]='\0';
    printf("copied string: %s",str2);
    free(str1);
    return 0;
}