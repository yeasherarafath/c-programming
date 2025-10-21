#include<stdio.h>
int main()
{

 int a,b,c,d,e,f,set=10;
 for(a=1;a<=set;a++)
 {
if(a==1)
     {
         for(c=0;c<=(set/2)+2;c++)
     {
         printf("*");
     }
     printf("\n");
     }

     if( a<set/2 )
     {

         printf("*");
         for(b= 0;b<=set/2;b++)
         {
             printf(" ");
         }
         printf("*");
     }
     if(a==set/2)
     {
         for(d=0;d<=(set/2)+1;d++)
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
