// range: 0x33AD80 0x33ADD0
#include "common.h"

typedef struct {
    u8 pad_00[0xC];
    s16 countC; /* 0x0C */
    s16 countE; /* 0x0E */
} SaveInfo;

/* Size in KB of a file of the given kind: its 1 KB blocks plus a header. */
s32 func_0033AD80(SaveInfo *info, s32 kind) {
    s32 size = 0;

    if (kind == 0) {
        size = info->countE * 1024 + 0x2C;
    }
    if (kind == 1) {
        size = info->countC * 1024 + 0x7BC;
    }
    return size / 1024 + 1;
}
