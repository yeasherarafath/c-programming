#include<stdio.h>
int main()
{

 int a,b,c,d,e,f,set=10;
 for(a=1;a<=set;a++)
 {
if(a==1)
     {
         for(c=0;c<=(set/2)+5;c++)
     {
         printf("*");
     }
     printf("\n");
     }

     if( a<set/2 )
     {

         printf("*");
         for(b= 0;b<=(set/2)+3;b++)
         {
             printf(" ");
         }
         printf("*");
     }
     if(a==set/2)
     {
         for(d=0;d<=(set/2)+5;d++)
         {
             printf("*");
         }

     }
if(a>5)
    {
        printf("*");
        for(e=1;e<=(set/2)+4;e++)
        {
            printf(" ");
        }
        printf("*");
            }

 printf("\n");



 }
}
