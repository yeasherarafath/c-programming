#include<stdio.h>
#include<string.h>
int bubbleshor(int aa[], int n)
{
    int a,b,c,d;
    for(a=0;a<n-1;a++)
    {
        for(int b=0;b<n-a-1;b++)
        {
            if(aa[b]>aa[b+1])
            {
                c=aa[b];
                aa[b]=aa[b+1];
                aa[b+1]=c;
            }
        }
    }
}
int main()
{
    int array[26];
    char array1[26]={ 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w' ,'x', 'y', 'z'};
    char input[100];
    for(int a=0;a<26;a++)
    {
        scanf("%d",&array[a]);
    }
    getchar();
     scanf("%[^\n]%*c",input);
     int len =strlen(input);
     int temp[len];
     for(int b =0;b<len;b++)
     {
         for(int c=0;c<26;c++)
         {
             if(input[b]==array1[c])
             {
            temp[b]=array[c];
             printf("%d ",temp[b]);
             }

         }
     }
    bubbleshor(temp,len);

        printf("%d ",temp[len-1]*4);




}
