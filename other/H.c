#include<stdio.h>
#include<windows.h>
int main()
{
    int aH,bH,cH,dH,eH,fH,set=10;
    for(aH=0;aH<10;aH++)
    {
        if(aH==set/2)
        {
            for(bH=0;bH<=(set/2)+5;bH++)
            {
                printf("=");
            }
        }
        else
        {
            for(cH=0;cH<=(set/2)+5;cH++)
            {
                if(cH==0 || cH==(set/2)+5)
                {
                    printf("|");
                }
                else
                {
                    printf(" ");
                }
            }

        }
printf("\n");
    }
}
