#include<stdio.h>
#include<windows.h>
int main()
{
    int aA,bA,cA,dA,eA,fA,set=10;
    for(aA=0;aA<10;aA++)
    {
        if(aA==5)
        {
            for(dA=0;dA<set-aA-1;dA++)
            {
                printf(" ");
            }
            for(bA=0;bA<(set-1);bA++)
            {
                printf("=");
            }
        }
        else
            {
            for(dA=0;dA<set-aA;dA++)
            {
                printf(" ");
            }
             for(cA=0;cA<aA;cA++)
            {

                printf("*");

                for(eA=0;eA<=aA;eA++)
                {
                    if(cA!=aA)
                        printf(" ");
                    else
                        printf("*");
                }

                printf("*");
            break;
            }

            }


printf("\n");
    }
}

