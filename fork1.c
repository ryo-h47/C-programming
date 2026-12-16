#include<stdio.h>
#include<stdlib.h>
#include<sys/types.h>
#include<unistd.h>

int main(){
  pid_t child_pid;

  child_pid=fork();
  if(child_pid==-1){
    perror("fork");
    exit(EXIT_FAILURE);
  }else if(child_pid==0){
    printf("I am a child with pid=%d. My parent pid is %d.\n",getpid(),getppid());
  }else{
    printf("I am a parent with pid=%d. My child pid is %d.\n",getpid(),child_pid);
  }
  exit(EXIT_SUCCESS);
}