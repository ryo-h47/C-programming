#include<stdio.h>
#include<math.h>

double f(double x) {
  double y;
  y = x*x;
  return y;
}
int main() {
  int n,i;
  double a,b,S,x0,x1,h;
  a = 1;
  b = 2;
  n = 10000;
  h = (b-a)/n;
  S = 0;
  for(i=0;i<=n-1;i++) {
    x0 = a+h*i;
    x1 = a+h*(i+1);
    S += (f(x1)+f(x0))*h/2;
  }
  printf("S = %.10lf\n",S);
  return 0;
}