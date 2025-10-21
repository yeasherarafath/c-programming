#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int i = 4;
    double d = 4.0;
    char s[] = "HackerRank ";
    char sd[10001];
    scanf("%d",&i);
    scanf("%lf",&d);
    scanf("\n");
    scanf("%[^\n]%*c",sd);
    printf("%d\n",i+ (int)d);
    printf("%.1lf\n",d+d);
    printf("%s%s",s,sd);


}
