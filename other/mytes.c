#include<stdio.h>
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
    int a;
    scanf("%d",&a);
    int array[a];
    for(int p=0;p<a;p++)
    {
        scanf("%d",&array[p]);
    }
  bubbleshor(array,a);
  printf("%d",array[a-2]+array[a-1]);
}
