#include<stdio.h>
#include<windows.h>
int main()
{
    int a,b,c,d,e,f,g,set=10;
    for(a=1;a<=set;a++)
    {
        if(a==1 || a==set || a==set/2)
        {
            for(b=0;b<=set/2;b++)
            {
                printf("*");
            }
        }
        for(c=0;c<set/2;c++)
        {
            if(a<0 || a>set/2)
        {
            printf(" ");
        }
        }
        printf("*");
printf("\n");
    }

}
