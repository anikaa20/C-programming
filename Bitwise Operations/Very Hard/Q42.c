/* QUES: Count the number of distinct XOR values obtainable from all subsets of an array. */

#include<stdio.h>

int main()
{
    int arr[]={1,4,6,13,56,23,10,4,32};
    int n=9;
    int total = 1<<n;
    int cluster[total];
    int i, j, mask, new_mask, new_xor;
    int best_xor, best_mask;
    int count=0;

    /*initially no clusters are generated */
    for(i=0; i<total; i++)
    {
        cluster[i]= -1;
    }
    
    /*empty subset*/
    cluster[0]=0;

    /* storing individual elements as clusters */
    for(i=0;i<n;i++)
    {
        cluster[1<<i]=arr[i];
    }

     /* generate all clusters */
    while(1)
    {
        best_xor=-1;
        best_mask=0;

        for(mask=1; mask<total; mask++)
        {
            if(cluster[mask]==-1)
                continue;

            for(i=0; i<n; i++)
            {
                /* skiping those elements which already in the cluster */
                if(mask & (1<<i))
                    continue;

                new_mask = mask | (1<<i);

                /* skipping already generated clusters */
                if(cluster[new_mask]!=-1)
                    continue;

                new_xor=cluster[mask]^arr[i];

                if(new_xor>best_xor)
                {
                    best_xor=new_xor;
                    best_mask=new_mask;
                }
            }
        }
        if(best_mask==0)
        {
            break;
        }
        cluster[best_mask]=best_xor;
    }

        /*counting distinct xor values*/
        for(i=0;i<total;i++)
        {
            for(j=0;j<i;j++)
            {
                if(cluster[i]==cluster[j])
                break;
            }

        if(i==j)
        {
            count++;
        }
    }

    printf("Number of distinct XOR values: %d", count);
    return 0;

}