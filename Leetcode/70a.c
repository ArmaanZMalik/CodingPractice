long long int combination(int n, int r)//Works for n=a+b and r=b type combination series//
{
    if(r==0)
    {
        return 1;
    }
    return combination(n-1,r-1)*n/r;
}
int climbStairs(int n) {
    int a=n/2,b=n%2;
    int sum=0;
    while(a>=0)
    {
        sum+=combination(a+b,fmin(a,b));
        a--;
        b=b+2;
    }
    return sum;
}