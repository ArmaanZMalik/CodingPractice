bool isPowerOfTwo(int n) {
    bool a=true;
    if(n==1)
    {
        return true;
    }
    else if(n<=0)
    {
        return false;
    }
    else if(n%2==0)
    {
        a=isPowerOfTwo(n/2);
    }
    else
    {
        a=false;
    }
    return a;
}