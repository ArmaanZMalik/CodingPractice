double myPow(double x, int n) {
    if(n==0)
    {
        return 1;
    }
    else if(n<0)
    {
        n++;
        return 1/(x*pow(x,-n));
    }
    else
    {
        return pow(x,n);
    }
}