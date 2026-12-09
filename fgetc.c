#include<stdio.h>

int main(){
  FILE *fp;
  int c;
  char file[] = "a.txt";

  fp = fopen(file,"r");
  if(fp == NULL){
      printf("File open error\n");
      return 1;
  }

  while( (c=fgetc(fp) ) != EOF){
      putchar(c);
  }

  fclose(fp);
  return 0;

}