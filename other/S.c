#include<stdio.h>
int main()
{

 int a,b,c,d,e,f,set=10;
 for(a=1;a<=set;a++)
 {
     if(a==1 || a==set || a==set/2)
 {
     for(b=0;b<=(set/2)+2;b++)
     {

            printf("-");
     }
     if(a!=set)
        printf("\n");
 }
     if(a!=5  )
     {

         if(a<=4)
         {
             printf("*\n");
         }
         if(a>5)
         {
             for(c=0;c<=set/2);c++)
             {
                 if(a!=set)
                    printf(" ");
             }
             printf("*");
             if(a!=set)
             {
                 printf("\n");
             }
         }
     }

 }
 printf("\n");


}
