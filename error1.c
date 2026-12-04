#include <stdio.h>
int main() {
  float a, b, c, S1, S2;
  a = 1234567;
  b = 0.0400000;
  c = 0.0600000;
  S1 = (a+b)+c;
  S2 = a+(b+c);
  if (S1 == S2 ) {
    printf("equal.\n");
  } else {
    printf("not equal!\n");
  }
  printf(" a = %.10f\n", a);
  printf(" b = %.10f\n", b);
  printf(" c = %.10f\n", c);
  printf(" a + b = %.10f\n", a + b);
  printf(" (a+b)+c = %.10f\n", S1);
  printf(" b + c = %.10f\n", b + c);
  printf(" a+(b+c) = %.10f\n", S2);
  return 0;
}