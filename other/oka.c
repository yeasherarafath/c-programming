#include<stdio.h>
#include<math.h>
int fun(int x, int n,int num)
{
    if(pow(num,n)<x)
    {
        printf("fun(%d,%d,%d)+fun(%d-pow(%d,%d),%d,%d+1\n",x,n,num,num,n,n,num);
        return fun(x,n,num)+fun(x-pow(num,n),n,num+1);

    }
    if((num,n)==x)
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
    int n,x;
    scanf("%d %d",&x,&n);
    printf("%d" ,fun(x,n,1));
}
