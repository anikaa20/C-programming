/* QUES: Find the maximum XOR among all subarrays with length constraints L and R. */

#include<stdio.h>

int main()
{
    int arr[]={1,4,6,13,56,23,10,4,32};
    int n=9;
    int total = 1<<n;
    int cluster[total];
    int i, mask, new_mask, new_xor;
    int best_xor, best_mask;
    int L,R, length;
    int max_xor=0;

    printf("Enter L:");
    scanf("%d", &L);

    printf("Enter R:");
    scanf("%d", &R);

    /*validating input*/
    if(L<1 ||R>n ||L>R)
    {
        printf("Invalid length");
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

    for(length=L;length<=R;length++)
    {
        for(i=0;i<=n-length;i++)
        {
            mask=((1<<length)-1)<<i;
            if(cluster[mask]>max_xor)
            {
                max_xor=cluster[mask];
            }
        }
    }

    printf("Maximum xor: %d", max_xor);
    return 0;

}