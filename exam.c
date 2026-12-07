#include<stdio.h>

void printBin(int n){

  int x=n%2;
  int y=n/2;

  if(x==1){
    n=1;
    printBin(y);
  }else if(x==0){
    n=0;
    printBin(y);
  }else if(n==1){
    n=1;
  }

  printf("%d",n);
}

int main(){

  printBin(13);
  printf("\n");

  return 0;

}