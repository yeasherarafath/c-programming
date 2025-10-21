#include<stdio.h>
int main()
{



int a,b,c,area,s;
printf("Enter First Number: ");
scanf("%d", &a);
printf("Enter Second Number: ");
scanf("%d", &b);
printf("Enter Third Number: ");
scanf("%d", &c);
if(a+b>c && b+c>a && a+c>b){
    s=(a+b+c)/2;
    area=(s*(s-a)*(s-b)*(s-c))*0.05;
    printf("The Area of Triangle is %d ", area);}
else{
printf("This Not Triangle");
}


}
