#include<stdio.h>
main()
{
int a, b;
printf("Enter a Number For Multipication: ");
scanf("%d",&a);
for(b=1; b<=10;b++){
printf("%d*%d= %d\n",a,b,a*b);
}
getch();

}
