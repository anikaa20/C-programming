#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
    int num, base, temp, length=0,i=0,k=0 ;

    /*user input*/
    printf("Enter a sequence:");
    scanf("%d",&num);

    printf("Enter base:");
    scanf("%d", &base);

    if(base<2 || base>36)
    {
        printf("invalid base");
        return 1;
    }

    /*stroing integer into an array*/
    temp=num;
    int *a =malloc(sizeof(int));
    do
    {
        a = (int *)realloc(a, (length+1) * sizeof(int));
        a[i]=abs(temp%base);       /*data is being stored in reverse order*/
        temp=temp/base;
        length++;
        i++;
    } while (temp!=0);

    int new_array[length];
    for (int j=length-1; j>=0; j--)
    {
        new_array[k]=a[j];
        k++;
    }

    /*Converting int to char*/
    char str1[length+1+(num<0)];
    int p=0,q=0;
    if (num < 0)
    {
        str1[q]='-';
        q++;
    }
    do
    {
        if (new_array[p]<10)
        {
            str1[q]=new_array[p] + '0';
        }
        else
        {
            str1[q]=new_array[p] - 10+'A';
        }
        p++;
        q++;
    } while (p<length);
    str1[q]='\0';
    printf("Int to Char: %s",str1);
    return 0;
}