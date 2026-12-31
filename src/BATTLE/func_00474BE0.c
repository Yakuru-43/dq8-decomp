// range: 0x00474BE0 0x00474C70
#include "common.h"

typedef struct {
    /* 0x00 */ s8 type;
    /* 0x01 */ u8 pad1[0xC3];
    /* 0xC4 */ s16 unkC4;
    /* 0xC6 */ u8 padC6[0x3A];
    /* 0x100 */ u8 unk100[0x20];
} Task474BE0;

extern void *D_003E1BD0;
extern Task474BE0 *func_0046E850(void *);
extern void func_0046EDF0(Task474BE0 *);
extern char *func_16D5B0(void *, s32);
extern void func_00460BB0(char *, void *);

s32 func_00474BE0(void *arg0, s32 id) {
    Task474BE0 *task;
    char *data;

    if ((task = func_0046E850(D_003E1BD0)) != NULL) {
        func_0046EDF0(task);
        task->type = 0x1E;
        data = func_16D5B0(arg0, id);
        if (data != NULL) {
            task->unkC4 = id;
            func_00460BB0(data, task->unk100);
            return 0;
        }
        return 1;
    }
    return 1;
}
