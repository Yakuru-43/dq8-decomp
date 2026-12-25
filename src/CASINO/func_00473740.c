// range: 0x473740 0x473790
#include "common.h"

typedef struct MotionNode {
    /* 0x00 */ u8 unk0[0x90];
    /* 0x90 */ struct MotionNode *next;
} MotionNode;

typedef struct {
    /* 0x0000 */ u8 unk0[0x1E00];
    /* 0x1E00 */ MotionNode *lists[0x40];
} MotionWork;

/* Is the motion queue of this slot empty? Bank 1 starts at list 0x20. */
s32 func_00473740(MotionWork *work, s32 index, s32 bank) {
    MotionNode *node;
    s32 count;

    if (bank == 1) {
        index += 0x20;
    }
    count = 0;
    for (node = work->lists[index]; node != 0; node = node->next) {
        count++;
    }
    return count == 0;
}
