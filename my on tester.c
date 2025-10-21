#include<stdio.h>
#include<windows.h>
int main()
{
    printf("Getting Ready.");
    for(int x=0;x<10;x++)
    {
        printf(".");
        Sleep(500);

    }
    printf("\n");
    Sleep(500);
    printf("Press Enter_");
    getch();
    for(int a=0;a<60;a++)
    {
        for(int b=1;b<100;b++)
        {
            printf("%d:%d",a,b);
            Sleep(0.001);
            system("cls");


        }

    }

}
