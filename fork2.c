#include<stdio.h>
#include<stdlib.h>
#include<sys/types.h>
#include<unistd.h>

int main(){
  pid_t child_pid;
  int status;

  child_pid=fork();
  if(child_pid==-1){
    perror("fork");
    exit(EXIT_FAILURE);
  }else if(child_pid==0){
    printf("I am a child with pid=%d. My parent pid is %d.\n",getpid(),getppid());
  }else{
    wait(&status);
    printf("Child with pid=%d is terminated with status=%d.\n",child_pid,status);
  }
  exit(EXIT_SUCCESS);
}