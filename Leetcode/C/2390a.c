char* removeStars(char* s) {
    int l=strlen(s);
    char *res;
    int b=0;
    res=malloc(l+1);
    for(int i=0; i<l; i++)
    {
        if(s[i]=='*')
        {
            b--;
        }
        else
        {
            res[b++]=s[i];
        }
    }
    res[b]='\0';
    return res;
}