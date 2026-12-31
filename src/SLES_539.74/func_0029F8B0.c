// range: 0x29F8B0 0x29F950
#include "common.h"

struct Entry0029F8B0 {
    char pad[0xA0];
};

struct Model0029F8B0 {
    char pad0[2];
    s16 id;
    char pad4[0x40];
    s16 count;
    char pad46[2];
    struct Entry0029F8B0 *entries;
};

struct Holder0029F8B0 {
    s32 f0;
    struct Model0029F8B0 *model;
};

extern void func_46F790(void *owner, s32 id, struct Entry0029F8B0 *entry, s32 arg3);
extern void DebugPrintf(const char *format, ...);
extern char D_003CBF80[];
extern char D_003CBFA0[];

/* hands every entry of the model to the battle overlay */
s32 func_0029F8B0(void *owner, struct Holder0029F8B0 *holder)
{
    s32 i;

    for (i = 0; i < holder->model->count; i++) {
        func_46F790(owner, holder->model->id, &holder->model->entries[i], 0);
    }
    DebugPrintf(D_003CBF80);
    DebugPrintf(D_003CBFA0);
    return 1;
}
