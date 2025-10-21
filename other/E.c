#include<stdio.h>
#include<windows.h>
int main()
{
    int a,b,c,d,e,f,g,set=10;
    for(a=1;a<=set;a++)
    {
        if(a==1 || a==set/2 || a==set)
        {
            for(b=0;b<(set/2)+2;b++)
            {
                printf("*");
            }
        }
        else
        {
            printf("*\n");
        }
    }

}
