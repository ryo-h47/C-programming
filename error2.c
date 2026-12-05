#include <stdio.h>
#include <math.h>

int main() {
  double a, s;
  a = 2.0;
  s = sqrt(a)*sqrt(a);
  if ( s == a ) {
    printf("equal.\n");
  } else {
    printf("not equal\n");
    printf("a = %.20lf\n",a);
    printf("s = %.20lf\n",s);
  }
  return 0;
}