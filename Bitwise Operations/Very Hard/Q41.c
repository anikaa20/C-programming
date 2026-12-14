/* QUES: Find the maximum XOR of any subset of an array. */
/*approach: using hierarchical agglomerative clustering technique.*/

#include<stdio.h>

int main()
{
    int arr[]={1,4,6,13,56,23,10,4,32};
    int n=9;
    int total = 1<<n;
    int cluster[total];
    int i, mask, new_mask, new_xor;
    int best_xor, best_mask;
    int max_xor=0, upper_bound=0;

    /*initially no clusters are generated */
    for(i=0; i<total; i++)
    {
        cluster[i]= -1;
    }
    
    /* storing individual elements as clusters */
    for(i=0;i<n;i++)
    {
        cluster[1<<i]=arr[i];

        if(arr[i]>max_xor)
            max_xor=arr[i];

        upper_bound=upper_bound | arr[i];
    }

     /* generate new clusters */
    while(max_xor<upper_bound)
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

        /*storing new cluster without removing old ones*/
        cluster[best_mask]=best_xor;

        if(best_xor>max_xor)
        {
            max_xor=best_xor;
        }
    }
    printf("Max XOR: %d", max_xor);
    return 0;

}