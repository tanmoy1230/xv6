#include "kernel/types.h"
#include "user/user.h"

int main() {
    // Get the memory address of the main function
    unsigned char *code_ptr = (unsigned char *)main;

    printf("Feature 3 Test: Attempting to write to Read-Only code at %p...\n", code_ptr);

    // This operation should trigger a Store Page Fault (scause 15/0xf)
    // because you removed PTE_W in exec.c
    *code_ptr = 0x90; 

    printf("ERROR: Test failed! Code was modified, which means it is NOT read-only.\n");
    exit(0);
}
