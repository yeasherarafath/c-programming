#include <stdio.h>
int main()
{
    int a, b, sumoftwonumbers;
    printf("Enter Two Number: ");
    scanf("%d", &a);
    printf("Enter Two Number: ");
    scanf("%d", &b);
    printf("You Entered: %d,%d", a, b, sumoftwonumbers);
    sumoftwonumbers=a+b;
   printf("Your result: %d + %d = %d", a , b, sumoftwonumbers);

    return 0;
}
