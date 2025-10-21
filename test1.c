#include<stdio.h>
int main()
{

    int step=3,ok=(step*2)-1, array[ok][ok];
    for(int a=0;a<ok;a++)
    {
        for(int b=0;b<ok;b++)
        {
            printf("%d ",array[a][b]);
        }
        printf("\n");
    }


}
