#include "kernel/types.h"
#include "user/user.h"

void overflow(volatile int depth) {
    char buffer[1000];
    buffer[0] = (char)depth;
    
    // This 'if' keeps the compiler from optimizing the buffer away
    if(buffer[0] == 0) {
        printf("Never prints\n");
    }

    if(depth % 5 == 0) {
        printf("Stack depth: %d calls...\n", depth);
    }
    
    // Prevents the 'infinite recursion' error
    if(depth < 1000) {
        overflow(depth + 1);
    }
}

int main() {
    printf("Starting Stack Guard Test...\n");
    overflow(1);
    exit(0);
}
