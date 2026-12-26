// range: 0x3376E0 0x337740
#include "common.h"

typedef struct DrawList {
    /* 0x000 */ s32 f_0[4];
    /* 0x010 */ s32 items[0x80];
    /* 0x210 */ s32 count;
} DrawList;

void func_00300CB0(s32, char *, s32);
extern char D_003D2940[] __attribute__((section(".data")));

void func_003376E0(DrawList *list, s32 item) {
    if (item != 0) {
        if (list->count < 0x80) {
            list->items[list->count++] = item;
        } else {
            func_00300CB0(0, D_003D2940, 447);
        }
    }
}
