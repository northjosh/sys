#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#define SLEEPTIME 1

int main(){
    pid_t ppid = getpid();
    int i = 1;
    for (; i<=5; i++) {
      printf("count: %d\n", i);
      sleep(SLEEPTIME);
    }

    printf("Calling Fork()\n");
    pid_t pid =  fork();
    printf("Process id for %d:%d\n", i, pid);

   if (pid == 0){
     printf("Exexuting with pid: %d\n:",  pid);
      execv("/usr/bin/ls", (char *[]) {"-a","/home/josh/.ssh", NULL});
   } else {
     printf("running in parent fork: %d:", getpid());
      for (; i <=10; i++) {
        printf("count: %d\n", i);
        sleep(SLEEPTIME);
     }
   }
}
