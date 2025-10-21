#include <stdio.h>
main()
{
int i, sum;
sum=0;
for (i=1; i<10000000;i++){

    sum=sum+i;
    //4950, 499500

}

printf("The Calculation of Numbers, Who Devided by 5 is::::::::-------- %d",sum);
getch();
}
