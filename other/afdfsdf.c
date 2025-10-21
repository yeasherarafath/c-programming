#include<stdio.h>
#include<string.h>
int swap(char *a,char *b)
{
    char temp =*a;
    *a=*b;
    *b=temp;
    return *a,*b;
}
int fact(int facto)
{
    if(facto==0 || facto==1)
    {
        return 1;
    }
    else
    {
        return facto *fact(facto-1);
    }
}
void recursive(char *input,int Z,int len)
{
    if(Z == len)
    {
        printf("%s\n",input);
    }
    else
    {
        for(int i=Z;i<=len;i++)
        {
            swap((input+Z),(input+i));
            recursive(input,Z+1,len);
            //swap((input+Z),(input+i));
        }
    }
}
int main()
{
    char input[100];
    scanf("%s",&input);
    int len= strlen(input),input_fact;
    //input_fact = fact(len);
    recursive(input,0,len-1);
    return 0;

}
