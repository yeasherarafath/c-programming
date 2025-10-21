#include<stdio.h>
main()
{
int a[3][3]={{},{}};
int c,i,j;
for(i=0;i<2;i++)
{
    for(j=0;j<2;j++)
    {   printf("Enter a Value of [%d][%d]",i,j);
        scanf("%d",&a[i][j]);
    }
    printf("\n");
}

for(i=0;i<2;i++)
{
    for(j=0;j<2;j++){

        printf("a[%d][%d] = %d ",i,j,a[i][j]);
    }

    printf("\n");
}
}





