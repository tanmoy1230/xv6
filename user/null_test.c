#include "kernel/types.h"
#include "user/user.h"

int main() {
  printf("DEBUG: Forcing hardware access to address 0...\n");

  // We use 'li' (load immediate) to put 0 into a register
  // Then 'sw' (store word) to write to that address.
  // The "memory" clobber tells the compiler: "Stop optimizing here."
  asm volatile(
    "li a0, 0\n"
    "sw a0, 0(a0)\n"
    : : : "a0", "memory"
  );

  printf("Fail: System allowed access to address 0!\n");
  exit(0);
}
