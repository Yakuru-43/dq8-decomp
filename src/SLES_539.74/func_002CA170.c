// range: 0x2CA170 0x2CA210
#include "common.h"

typedef struct {
    u8 pad[0xC];
    s16 id;
} Entry;

extern char D_00421AD0[] __attribute__((section(".data")));
extern s32 func_00359620(char *, s32, Entry **, s32, s32, s32, s32, s32, s32);
void func_002CA210(void *obj, s32 id, s32 arg2);

/* Calls func_002CA210 for the id of every listed entry. */
void func_002CA170(void *obj, s32 arg1) {
    Entry *list[32];
    s32 found = func_00359620(D_00421AD0, 0, list, 32, 1, 1, 0, -1, 1);
    s32 i;

    for (i = 0; i < found; i++) {
        func_002CA210(obj, list[i]->id, arg1);
    }
}
