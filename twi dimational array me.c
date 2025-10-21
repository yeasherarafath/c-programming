#include<stdio.h>
main()
{
int a[3][3]={{111,123},{500,100}};
int c,i,j;

for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        printf("a[%d][%d] = %d",i,j,a[i][j]);
    }
    printf("\n");
}

}

