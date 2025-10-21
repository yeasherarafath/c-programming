#include<stdio.h>
unsigned long long int array[];
unsigned long long int fabo(unsigned long long int n)
{
    if(n==0 || n==1)
    {
        return 1;
    }
    else
    {
        if(array[n]==0)
        {
            return array[n]=fabo(n-1)+n;
        }
        return array[n];
    }
}
unsigned long long int main()
{
    unsigned long long int n,ans;
    scanf("%llu",&n);
    ans=fabo(n);
    printf("%llu",ans);
}
