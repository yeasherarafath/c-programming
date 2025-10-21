#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int ck(int m) {
  if (1<=m && m <= 9) {
    char array[9][100] = {"one", "two",   "three", "four", "five",
                          "six", "seven", "eight", "nine"};
    for (int x = m; x <= 9; x++) {
      printf(array[m-1]);
      printf("\n");
      m++;
    }
  }
  return 0;
}

int oddeven(int x) {
  if (x % 2 == 0) {
    printf("even");
  } else {
    printf("odd");
  }
  return 0;
}
int main() {
  int a, b;
  scanf("%d %d", &a, &b);
  printf(ck(a));
  printf(ck(b));
if(a>9)
  {

          printf(oddeven(a));
          printf("\n");

  }
  if(b>9)
  {
      printf(oddeven(b));
  }
tgdt


if(1<=a && a<=9)
 {
     for(int l=a;l<9;l++)
     {
        // printf("%d ",l);
         printf(oddeven(l));
         printf("\n");
     }
 }

  return 0;
}
