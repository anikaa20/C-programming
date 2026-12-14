/* QUES: Find the kth smallest XOR value obtainable from all subsets of an array. */

#include<stdio.h>

int main()
{
    int arr[]={1,4,6,13,56,23,10,4,32};
    int n=9;
    int total = 1<<n;
    int cluster[total];
    int i, mask, new_mask, new_xor;
    int best_xor, best_mask;
    int count=0;
    int k, previous = -1, smallest, found;

    printf("Enter K:");
    if((scanf("%d", &k))!=1)
    {
        printf("Invalid input");
        return 1;
    }
    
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

        /*finding kth smallest distinct xor*/
        for(count=0;count<k;count++)
        {
            found=0;
            for(i=0;i<total;i++)
            {
                if(cluster[i]>previous)
                {
                    if(found==0||cluster[i]<smallest)
                    {
                        smallest=cluster[i];
                        found =1;
                    }
                }
            }
            if(found==0)
            {
                printf("K exceeds the numver of distinct xor");
                return 1;
            }
            previous=smallest;
    }

    printf("Kth smallest xor: %d", previous);
    return 0;

}