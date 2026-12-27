#include<stdio.h>
#include<string.h>
void swap(char a[100], int b, int c)
{
    char t=a[b];
    a[b]=a[c];
    a[c]=t;
}
void permutation(char a[100], int b, int c)
{
    if(b==c-1)
    {
        printf("%s\n",a);
        return;
    }
    for(int i=b; i<c; i++)
    {
        swap(a,b,i);
        permutation(a,b+1,c);
        swap(a,b,i);
    }
    return;
}
int main()
{
    char a[100];
    scanf("%[^'\n']", a);
    int b=strlen(a);
    permutation(a,0,strlen(a));
    return 0;
}