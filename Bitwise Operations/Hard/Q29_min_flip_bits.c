/* QUES: Find the minimum number of bit flips required to make A OR B equal to C. */

int main()
{
    unsigned int a,b,c, a_bit,b_bit,c_bit;
    int count=0;
    
    /*user input & verification*/
    printf("Enter A:");
    if((scanf("%u", &a))!=1)
    {
        printf("Invalid input");
        return 1;
    }

    printf("Enter B:");
    if((scanf("%u", &b))!=1)
    {
        printf("Invalid input");
        return 1;
    }

    printf("Enter C:");
    if((scanf("%u", &c))!=1)
    {
        printf("Invalid input");
        return 1;
    }

    /*extracting the last bit of A OR B, C and comparing them*/
    while(a!= 0 || b!= 0 || c!= 0)
    {
        a_bit = a & 1U;
        b_bit = b & 1U;
        c_bit = c & 1U;

        if(c_bit==0)
        {
            count=count+ a_bit + b_bit;
        }
        else if((a_bit | b_bit)==0)
        {
            count++;
        }
        a=a>>1;
        b=b>>1;
        c=c>>1;
    }

    printf("Min number of bit flip req.: %d", count);
    return 0;
}