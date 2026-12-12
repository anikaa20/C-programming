/* QUES: Find two numbers appearing once when all other number appears twice*/

#include<stdio.h>
#include<stdlib.h>

int compare(const void *a, const void *b)
{
    int x= *(const int *)a;
    int y= *(const int *)b;

    return (x>y) - (x<y);
}

int main()
{
    int arr[]={2,3,4,5,4,3,5,2,10,7,14,12,10,14};
    int n= 14, i=0, result=0,j=0;
    int num[2];
    qsort(arr, n, sizeof(int), compare);
    while(i<n)
    {
        result = arr[i]^arr[i+1];
        if(i+1<n && result==0)
        {
            i=i+2;
        }
        else
        {
            num[j]=arr[i];
            i++;
            j++;
        }
    }
    printf("Non repeating elements:");
    for(int k=0;k<2;k++)
    {
        printf("%d,",num[k]);
    }

    return 0;
}