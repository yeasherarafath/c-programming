#include <stdio.h>
int main()
{
    int n = 100, i, sum = 0;

    for(i=1; i < n; ++i)
    {
        sum += i;   // sum = sum+i;
    }

    printf("The Calculation of 1-100 is : = %d",sum);

    return 0;
}

