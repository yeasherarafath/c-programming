#include<stdio.h>
#include<math.h>
int sumpow(int x ,int n,int num)
{
    if(pow(num,n)<x)
    {
        return sumpow(x,n,(num+1))+sumpow(x-pow(num,n),n,num+1);
    }
    else if(pow(num,n)==x)
    {
       return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    int x,n;
    scanf("%d %d",&x,&n);
    printf("%d",sumpow(x,n,1));
    return 0;
}
