// range: 0x2C0A10 0x2C0A80
#include "common.h"

extern s32 func_002C0A80(void *table, s32 row, s32 column);
extern s32 func_0024D840(s32 id);
extern void func_002C0250(void *archive, s32 id, s32 *items);

/* Looks up the items of row 3 when its entry is of kind 8 or 9. */
void func_002C0A10(void *table, void *archive) {
    s32 items[4];
    s32 id;
    s32 kind;

    id = func_002C0A80(table, 3, 0);
    kind = func_0024D840(id);
    if (kind == 8 || kind == 9) {
        func_002C0250(archive, id, items);
    }
}
