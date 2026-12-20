#include<stdio.h>

int main(){
  FILE *fp;
  char *file = "b.txt";
  int c;

  fp = fopen(file,"w");
  if(fp == NULL){
      printf("File open error\n");
      return 1;
  }

  while( (c=getchar() ) != '\n'){
      fputc(c,fp);
  }

  fclose(fp);
  return 0;

}