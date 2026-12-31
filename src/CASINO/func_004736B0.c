// range: 0x004736B0 0x00473740
#include "common.h"

typedef struct MotionNode MotionNode;

typedef struct {
    /* 0x0000 */ u8 unk0[0x1E00];
    /* 0x1E00 */ MotionNode *lists[0x40];
} MotionWork;

extern void func_00474C30(MotionWork *, s32, s32, MotionNode *);

/* Empty the motion queue of this slot. Bank 1 starts at list 0x20. */
void func_004736B0(MotionWork *work, s32 index, s32 bank) {
    MotionNode *node;

    if (bank == 1) {
        index += 0x20;
    }
    while ((node = work->lists[index]) != NULL) {
        func_00474C30(work, index, bank, node);
    }
    work->lists[index] = NULL;
}
