#include<stdio.h>
#include<windows.h>
int main()
{
      int range=10,ok=range,loop,a;
    for(int n=range/2;n>=0;n--)
{
    printf("Starting-----");
    printf("%d%",n);
    Sleep(100);
    system("cls");





}
//    int range=50,ok=range,loop,a;
    for(loop=1;loop<=range;loop++)
    {
        if(loop==1 || loop==range)
        {
            for(int a=1;a<=range;a++)
            {
                printf("=");
                Sleep(500);

            }

        }
        printf("\n");

        if(loop!=1 || loop!=range)
        {
            for(int b=1;b<=ok;b++)
            {
                if(loop==range || loop==range-1)
                {
                    break;
                }


                if(b==ok)
                {

                    if(loop==(range/2))
                    {
                        for(int k=1;k<=ok/2+2;k++)
                        {
                            if(k==ok/2+2)
                            {
                                printf(">");
                            }
                            else
                                printf("=");
                            Sleep(500);
                        }
                    }
                    else
                    {
                        {
                        printf("=");
                    }
                    }
                    Sleep(500);
                }
                else


                    {
                        printf(" ");
                    }


            }
        }
    }
system("Cls");
for(int n=20+range;n>=0;n--)
{
    printf("Exiting-----");
    printf("%d%",n);
    Sleep(100);
    system("cls");





}

}
