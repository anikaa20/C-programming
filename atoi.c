#include<stdio.h>
#include<ctype.h>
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
    char *str;
    int result=0, sign=1,num=0,i=0;

    /*user input*/
    printf("enter the string:");
    str = dynamic_memory_allocation();

    /*handling whitespace*/
    while(isspace((unsigned char)str[i]))
    {
        i++;
    }

    /*haandling negative values*/
    if(str[i]=='-')
    {
        sign=-1;
        i++;
    }

    /*string to integer conversion*/
    while(str[i]>='0' && str[i]<='9')
    {
        num = num*10 + (str[i]-'0');
        i++;
    }
    result = sign*num;

    printf("ASCII to int conversion: %d", result);
    free(str);
    return 0;
}