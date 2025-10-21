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
    int n,r,com;
    scanf("%d %d",&n,&r);
    com=fact(n)/(fact(r)*(fact(n-r)));
    printf("%d",com);

}
