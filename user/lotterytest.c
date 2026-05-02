#include "kernel/types.h"
#include "user/user.h"

int main(){
    int pid1, pid2 ;
    
    pid1 = fork() ;
    if(pid1 == 0){
      settickets(10) ; //low priority giving only 10 tickets
      
      for(int i=0;i<100000000; i++){
        if(i % 20000000 == 0)
          printf("Child 1 is at %d\n", i) ;
      }
      printf("Child 1 Finished\n") ;
      exit(0) ;
    }
    
    pid2 = fork() ;
    
    if(pid2 == 0){
      settickets(100) ; //high priority giving 100 tickets
      
      for(int i=0;i<100000000; i++){
        if(i % 20000000 == 0)
          printf("Child 2 is at %d\n", i) ;
      }
      printf("Child 2 Finished\n") ;
      exit(0) ;
    }
    
    wait(0) ;
    wait(0) ;
    exit(0) ;
}

