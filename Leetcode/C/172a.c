int trailingZeroes(int n) {
    int res=0;
    for(int i=5; i<=n; i++)
    {
        int k=i;
        for(int j=0; k%5==0; j++)
        {
            res++;
            k/=5;
        }
    }
    return res;
}