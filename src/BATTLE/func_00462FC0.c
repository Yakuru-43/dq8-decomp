// range: 0x462FC0 0x462FD0
#include "common.h"

extern void *D_003E1B68;
extern void *D_003E1B6C; /* 12 records of 0x40 bytes */

void func_00462FC0(void) {
    D_003E1B68 = 0;
    D_003E1B6C = 0;
}
