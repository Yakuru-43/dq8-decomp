// range: 0x00472BD0 0x00472C50
#include "common.h"

typedef struct {
    /* 0x00 */ u8 type;
} Task472BD0;

extern void *D_003E1BD0;
extern Task472BD0 *func_0046E850(void *);
extern void func_0046EDF0(Task472BD0 *);
extern s32 func_2C6BB0(char *, s32, s32);
extern void func_38A580(s32, char *, s32);

/* Start a sound task: build the file name of an actor's sound and play it. */
void func_00472BD0(s32 id, s32 sound, s32 arg2) {
    char name[0x40];
    Task472BD0 *task;

    if ((task = func_0046E850(D_003E1BD0)) != NULL) {
        func_0046EDF0(task);
        task->type = 0xA8;
        func_2C6BB0(name, id, sound);
        func_38A580(id, name, arg2);
    }
}
