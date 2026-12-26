// range: 0x2D5230 0x2D5290
#include "common.h"

typedef struct Entry {
    u8 unk0[0x14];
    s32 unk14;
    u8 unk18[8];
} Entry; /* 0x20 */

extern void *func_002D4150();
extern Entry *func_002DE3D0(void *);

void func_002D5230(s32 arg0, s32 arg1, s32 index, s64 value) {
    void *part;
    Entry *entries;

    part = func_002D4150();
    if (part == NULL) {
        return;
    }
    entries = func_002DE3D0(part);
    if (entries != NULL) {
        entries[index].unk14 = value;
    }
}
