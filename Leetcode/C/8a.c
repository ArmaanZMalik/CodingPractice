int myAtoi(char* s) {
    int wtspt=0;//white space toggle
    int sign=0;
    int signapp=0;
    int stpt=0;//stop toggle
    long int res=0;
    int len=strlen(s);
    for(int i=0; i<len; i++)
    {
        if(wtspt==0 && s[i]==' ')
        {
            continue;
        }
        else if(signapp==0 && (s[i]=='+' || s[i]=='-'))
        {
            wtspt=1;
            signapp=1;
            if(s[i]=='-')
            {
                sign=1;
            }
        }
        else if(sign==0 && res>=pow(2,31)-1)
        {
            return pow(2,31)-1;
        }
        else if(sign==1 && res>=pow(2,31))
        {
            return -pow(2,31);
        }
        else if(s[i]>='0' && s[i]<='9')
        {
            wtspt=1;
            signapp=1;
            switch(s[i])
            {
                case '0':
                    res=res*10;
                    break;
                case '1':
                    res=res*10+1;
                    break;
                case '2':
                    res=res*10+2;
                    break;
                case '3':
                    res=res*10+3;
                    break;
                case '4':
                    res=res*10+4;
                    break;
                case '5':
                    res=res*10+5;
                    break;
                case '6':
                    res=res*10+6;
                    break;
                case '7':
                    res=res*10+7;
                    break;
                case '8':
                    res=res*10+8;
                    break;
                default:
                    res=res*10+9;
            }
        }
        else
        {
            break;
        }
    }
    if(sign==0 && res>=pow(2,31)-1)
    {
        return pow(2,31)-1;
    }
    else if(sign==1 && res>=pow(2,31))
    {
        return -pow(2,31);
    }
    else if(sign==1)
    {
        return -res;
    }
    return res;
}