#include <stdio.h>
int main()
{
    int n = 100, i = 1, sum = 0;

    for(i; i < n; ++i)
    {
        sum = sum + i;   // sum = sum+i;
    }

    printf("The Calculation of 1-100 is : = %d",sum);

    getch();
}

