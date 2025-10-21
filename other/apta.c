#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int a=1;a<=t;a++)
    {

        int input,flag=0;
        scanf("%d",&input);
        for(int b=2;b<input;b++)
        {

            if(input%b==0)
            {
                flag=1;
                break;
            }

        }
        if(flag==0)
        {
            printf("Case %d: Prime\n",a);
        }
        else
        {
            printf("Case %d: Not Prime\n",a);
        }
    }
}
