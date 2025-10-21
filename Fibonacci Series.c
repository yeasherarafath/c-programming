#include<stdio.h>
main()
{
int a=0,b=1 ,d,c,i;
printf("Enter Your Range: ");
scanf("%d", &d);
for(i=0;i<d;i++){
    c=a+b;
    printf("%d\n",c);
    a=b;
    b=c;
}
}
