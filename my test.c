#include<stdio.h>
#include<string.h>
int main()
{
    int loop,lo;
    scanf("%d",&loop);
    for( lo=1;lo<=loop;lo++)
    {
        printf("\n");
    char overball[100];
    int a,b,c,d,e,totalball=0,over=0;
    scanf("%s",&overball);
    for(a=0;a<strlen(overball);a++)
    {
        if(overball[a]!='N' && overball[a]!='W' && overball[a]!='D')
        {
            totalball++;
        }
    }
    over=totalball/6;
    if(over>0)
    {
        printf("%d Over ",over);
    }
    if(totalball-over*6>0)
    {
        printf("%d Ball",totalball-over*6);
    }
    printf("\n");
    }

}
