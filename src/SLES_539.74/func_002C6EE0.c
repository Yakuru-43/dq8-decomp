// range: 0x2C6EE0 0x2C6F60
#include "common.h"

typedef struct {
    u8 pad[0x388];
    s8 active;
} Entry;

extern char D_00421AD0[] __attribute__((section(".data")));
extern s32 func_00359620(char *, s32, Entry **, s32, s32, s32, s32, s32, s32);

/* Count the active entries among those listed for an id. */
s32 func_002C6EE0(s32 id) {
    Entry *list[32];
    s32 found = func_00359620(D_00421AD0, id, list, 32, 1, 1, 0, -1, 1);
    s32 count = 0;
    s32 i;

    for (i = 0; i < found; i++) {
        if (list[i]->active == 1) {
            count++;
        }
    }
    return count;
}
