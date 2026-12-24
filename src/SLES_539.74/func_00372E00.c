// range: 0x372E00 0x372E30
#include "common.h"

typedef struct Holder {
    u8 pad0[0x8];
    s32 *id;    /* 0x8 */
    s32 active; /* 0xC */
} Holder;

/* 1 when the holder is active and holds this id. */
s32 func_00372E00(Holder *holder, s32 id) {
    s32 *held;

    if (holder->active == 0) {
        return 0;
    }
    held = holder->id;
    if (held != NULL) {
        return *held == id;
    }
    return 0;
}
