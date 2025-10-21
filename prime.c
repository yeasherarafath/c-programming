#include<stdio.h>
main()
{
int n, i=2;
    printf("Enter A Number: ");
    scanf("%d",&n);
    for(i; i-1;i++)
{
    if(n%2==0){
        printf("%d is Not Prime",n);
        break;

    }
if (n==i)
{
    printf("%d is Prime",n);
}
}
getch();
}
