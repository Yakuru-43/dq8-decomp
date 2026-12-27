// range: 0x29CC60 0x29CCC0
#include "common.h"

typedef struct {
    char pad0[0x10];
    s16 kind;
} Entry;

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    char pad3[0x19];
    Entry *entry;
} Obj;

extern s32 func_00297090(void *arg0, void *arg1);

s32 func_0029CC60(void *arg0, Obj *obj) {
    Entry *entry;

    if (obj->b0 == 0) {
        return 0;
    }
    if (obj->b1 != 0) {
        return 0;
    }
    if (obj->b2 != 0) {
        return 0;
    }
    entry = obj->entry;
    switch (entry->kind) {
    case 0:
        return func_00297090(entry, obj) > 0;
    default:
        return 0;
    }
}
