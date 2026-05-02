#include "kernel/types.h"
#include "user/user.h"

int main(){
    int pid1, pid2 ;
    
    pid1 = fork() ;
    if(pid1 == 0){
      settickets(50) ;
      
      for(int i=0;i<50; i++){
        for(int j=0;j<100000000;j++) ;
      }
      printf("Child 1 Finished\n") ;
      exit(0) ;
    }
    
    pid2 = fork() ;
    
    if(pid2 == 0){
      settickets(50) ; 
      
      for(int i=0;i<20; i++){
        for(int j=0; j<10000000; j++);
        pause(1) ;
      }
      printf("Child 2 Finished\n") ;
      exit(0) ;
    }
    
    wait(0) ;
    wait(0) ;
    exit(0) ;
}

