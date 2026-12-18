#include<stdio.h>
#include<stdlib.h>
#include<sys/types.h>
#include<unistd.h>

int main(){
  pid_t child_pid1,child_pid2;

  child_pid1=fork();
  if(child_pid1==0){
    printf("I am a first child with pid=%d. My parent pid is %d.\n",getpid(),getppid());
  }else{
    child_pid2=fork();
    if(child_pid2==0){
    printf("I am a second child with pid=%d. My parent pid is %d.\n",getpid(),getppid());
    }else{
      printf("I am a parent with pid=%d. My first and second children are %d and %d.\n",getpid(),child_pid1,child_pid2);
    }
  }
  exit(EXIT_SUCCESS);
}