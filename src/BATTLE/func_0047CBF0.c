// range: 0x47CBF0 0x47CCA0
#include "common.h"

typedef struct {
    /* 0x00 */ s32 id;
    /* 0x04 */ u8 pad4[0x9C];
} Member;

typedef struct {
    /* 0x00 */ u8 pad0[0x44];
    /* 0x44 */ s16 count;
    /* 0x48 */ Member *members;
} Party;

typedef struct {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ Party party;
} Args;

typedef struct {
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 pad1[0xB7];
    /* 0xB8 */ s32 frame;
    /* 0xBC */ s32 count;
    /* 0xC0 */ u8 padC0[4];
    /* 0xC4 */ s16 ids[1];
} Task47CBF0;

extern void *D_003E1BD0 __attribute__((section(".sdata")));

extern Task47CBF0 *func_0046E850(void *);
extern void func_0046EDF0(Task47CBF0 *);

s32 func_0047CBF0(s32 arg0, Args *args) {
    Party *party = &args->party;
    Task47CBF0 *task;
    s32 i;

    if (party == NULL) {
        return 1;
    }
    if ((task = func_0046E850(D_003E1BD0)) != NULL) {
        func_0046EDF0(task);
        task->type = 0x66;
        task->count = party->count;
        for (i = 0; i < party->count; i++) {
            task->ids[i] = party->members[i].id;
        }
        task->frame = 0;
        return 0;
    }
    return 1;
}
