#include<stdio.h>
#include<windows.h>
int main()
{
    int set=15,a;
    for(a=0;a<=set;a++)
    {



        {
            for(int d=0;d<=set-1;d++)
            {
                if(d==0 || d==set)
                {
                    printf("|");
                }
                else
                {
                    for(int e=0;e<a-1;e++)
                    {

                        printf(" ");
                    }

                    if(a!=set-1 )
                        printf("*");
                    else
                        if(a!=0)
                            printf("*  ");
                    for(int f=set+1;f>a;f--)
                    {
                        if(a==set-1)
                            continue;
                        else
                            printf(" ");
                            continue;
                    }
                    printf("|");
                    break;
                }
            }
        }
        printf("\n");
    }
}

