#include<stdio.h>
int fact(int n)
{
    if(n==0 || n==1)
    {
        return 1;
    }
    else
    {
        return n*fact(n-1);
    }
}
int main()
{
    int n,r,pol;
    scanf("%d %d",&n,&r);
    pol=fact(n)/(fact(n)*(fact(n-r)));
    printf("%d",pol);

}
