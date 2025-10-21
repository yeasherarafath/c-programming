#include<stdio.h>
#include<windows.h>
int main()
{
    int a,b,c,set=10,set1=10;
    for(a=0;a<=set/2;a++)
    {
        for(b=0;b<a;b++)
        {
            printf(" ");
        }

            printf("*");
        for(c=set1;c>a;c--)
        {
            printf(" ");



        }
        set1--;
        printf("*");

printf("\n");
    }
    for(int e=0;e<set/2;e++)
    {
        for(int d=0;d<=(set/2)-1;d++)
    {
        printf(" ");
    }
    printf("*\n");
    }

}
