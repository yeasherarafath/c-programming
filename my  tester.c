#include<stdio.h>
#include<string.h>
#include<conio.h>
#include<time.h>
int main()
{
    srand(time(0));
    int random_number=rand(),userinput;
    scanf("%d",&userinput);
    if(userinput>random_number)
    {
        printf("Smallest");
    }
    else if(userinput<random_number)
    {
        printf("Biggest");
    }
    else if(userinput==random_number)
    {
        printf("Bingog");
    }

}
