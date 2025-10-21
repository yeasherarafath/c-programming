#include<stdio.h>
int main()
{
    int a,b,c,d,arr[5]={},sumarray[5],sum=0,summax=0,summin=0;
    for(a=0;a<5;a++)
    {
        scanf("%d",&arr[a]);
    }
    for(b=0;b<5;b++)
    {
        for(c=0;c<5;c++)
        {
            if(arr[b]!=arr[c])
            {
                sum = sum + arr[c];
            }
        }
        sumarray[b]=sum;
        sum=0;


    }

       summax=sumarray[0];
       for(int e=0;e<5;e++)
       {

           if(sumarray<sumarray[e])
           summax=sumarray[e];
       }


       summin=sumarray[0];
       for(int g=0;g<5;g++)
       {

          if( sumarray>sumarray[g])
           summin=sumarray[g];
       }

   printf("%d %d",summin,summax);

}
