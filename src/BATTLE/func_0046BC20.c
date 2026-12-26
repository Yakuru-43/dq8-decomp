// range: 0x46BC20 0x46BC40
#include "common.h"

typedef struct {
    u8 pad0[0x114];
    /* 0x114 */ s32 count;
    /* 0x118 */ s32 items[1];
} S_arg0;

void func_0046BC20(S_arg0 *arg0, s32 item) {
    arg0->items[arg0->count] = item;
    arg0->count++;
}
