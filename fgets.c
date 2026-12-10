#include<stdio.h>

int main(){
  FILE *fp;
  char file[] = "a.txt";
  char s[256];

  fp = fopen(file,"r");
  if(fp == NULL){
    printf("File open error\n");
    return 1;
  }

  while(fgets(s,255,fp) != NULL){
    printf("%s",s);
  }

  fclose(fp);
  return 0;

}