#include<stdio.h>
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
    char *word;
    int i, j=0;

    /*user input*/
    printf("Enter your sequence:");
    word = dynamic_memory_allocation();

    /*string reverse*/
    char rev_word[strlen(word) + 1];
    for(i=strlen(word)-1; i>=0; i--)
    {
        rev_word[j] = word[i];
        j++;
    }
    rev_word[j]='\0';

    /*comparing word and rev_word */
    if ((strcmp(word,rev_word))==0)
    {
        printf("The entered sequence is a palindrome");
    }
    else
    {
        printf("The entered sequence is not a palindrome");
    }

    free(word);
    return 0;
}