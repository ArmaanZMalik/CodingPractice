int reverse(int x){
    int res=0;
    int a=x;
    while(a!=0)
    {
        if(res>(pow(2,31)-1)/10 || ( res==(pow(2,31)-1)/10 && (a%10)>(((int)pow(2,31)-1)%10)))
        {
            return 0;
        }
        else if(res<-pow(2,31)/10 || ( res==-pow(2,31)/10 && (a%10)<-((int)pow(2,31)%10)))
        {
            return 0;
        }
        res=res*10+a%10;
        a/=10;
    }

    return res;
}