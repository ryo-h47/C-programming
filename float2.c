#include <stdio.h>

int main() {
  float a1;
  int i;
  a1 = 1e+8;
  printf("a1 = %f\n",a1);
  for(i=1;i<=50;i++) {
    a1++;
    printf("a1[%3d]\t%f\n",i,a1);
  }
  return 0;
}